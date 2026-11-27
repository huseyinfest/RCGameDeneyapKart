const { SerialPort } = require('serialport');
const { ReadlineParser } = require('@serialport/parser-readline');
const { WebSocketServer } = require('ws');

// COM PORTUNU KONTROL ET (Örn: COM3, COM4, COM5)
const SERIAL_PORT_NAME = 'COM7'; 
const BAUD_RATE = 115200;
const WS_PORT = 8080;

const wss = new WebSocketServer({ port: WS_PORT });
let activeSocket = null;

wss.on('connection', (ws) => {
  console.log('[WS] Browser bağlandı!');
  activeSocket = ws;
});

const port = new SerialPort({ path: SERIAL_PORT_NAME, baudRate: BAUD_RATE }, (err) => {
  if (err) {
    return console.error('[SERIAL HATA] Port açılamadı:', err.message);
  }
  console.log('[SERIAL] Port başarıyla açıldı.');
});

const parser = port.pipe(new ReadlineParser({ delimiter: '\n' }));

parser.on('data', (line) => {
  const cleanLine = line.trim();
  console.log('[GELEN VERİ]:', cleanLine); // Terminalde anlık veri akışını gösterir

  if (activeSocket && activeSocket.readyState === 1) {
    activeSocket.send(cleanLine);
  }
});