#include <Arduino.h>

const int PIN_ROLL     = D0;
const int PIN_PITCH    = D1;
const int PIN_THROTTLE = D4;
const int PIN_YAW      = D13;
const int PIN_AUX1     = D9;
const int PIN_AUX2     = D12;

// Titreme Filtresi (EMA) Değişkenleri
float filteredPitch = 0.0f;
float filteredRoll  = 0.0f;
const float ALPHA   = 0.25f; // Filtre katsayısı (0.10 - 0.30 arası pürüzsüzleştirir)

float normalizeChannel(long raw, long minUs, long maxUs, float outMin, float outMax) {
  if (raw <= 500) return 0.0f;
  long clamped = constrain(raw, minUs, maxUs);
  return outMin + ((float)(clamped - minUs) / (float)(maxUs - minUs)) * (outMax - outMin);
}

void setup() {
  Serial.begin(115200);
  pinMode(PIN_ROLL, INPUT);
  pinMode(PIN_PITCH, INPUT);
  pinMode(PIN_THROTTLE, INPUT);
  pinMode(PIN_YAW, INPUT);
  pinMode(PIN_AUX1, INPUT);
  pinMode(PIN_AUX2, INPUT);
}

void loop() {
  long r = pulseIn(PIN_ROLL, HIGH, 25000);
  long p = pulseIn(PIN_PITCH, HIGH, 25000);
  long t = pulseIn(PIN_THROTTLE, HIGH, 25000);
  long y = pulseIn(PIN_YAW, HIGH, 25000);

  // Ham normalizasyon
  float rawRoll  = normalizeChannel(r, 1250, 1750, -1.0f, 1.0f);
  float rawPitch = normalizeChannel(p, 1250, 1750, -1.0f, 1.0f);
  float thr      = normalizeChannel(t, 1000, 2000,  0.0f, 1.0f);
  float yaw      = normalizeChannel(y, 1250, 1750, -1.0f, 1.0f);

  // EMA Filtreleme (Titremeyi yutan matematiksel süzgeç)
  filteredPitch = (ALPHA * rawPitch) + ((1.0f - ALPHA) * filteredPitch);
  filteredRoll  = (ALPHA * rawRoll)  + ((1.0f - ALPHA) * filteredRoll);

  // Ölü bölge (Deadband) filtresi
  float finalRoll  = (abs(filteredRoll)  < 0.05f) ? 0.0f : filteredRoll;
  float finalPitch = (abs(filteredPitch) < 0.05f) ? 0.0f : filteredPitch;
  float finalYaw   = (abs(yaw)           < 0.05f) ? 0.0f : yaw;

  Serial.printf("{\"r\":%.2f,\"p\":%.2f,\"t\":%.2f,\"y\":%.2f}\n", finalRoll, finalPitch, thr, finalYaw);
  
  delay(20);
}