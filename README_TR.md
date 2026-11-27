# RC Oyun Projesi

## İçindekiler
1. [Proje Genel Bakışı](#proje-genel-bakışı)
2. [Önkoşullar](#önkoşullar)
3. [Kurulum](#kurulum)
4. [Sunucuyu Çalıştırma](#sunucuyu-çalıştırma)
5. [Cihaza Firmware Yükleme](#cihaza-firmware-yükleme)
6. [Proje Yapısı](#proje-yapısı)
7. [Geliştirme Akışı](#geliştirme-akışı)
8. [Testler](#testler)
9. [Sorun Giderme](#sorun-giderme)
10. [Katkıda Bulunma](#katkıda-bulunma)
11. [Lisans](#lisans)

---

### Proje Genel Bakışı
Bu depoda **Node.js**, **Express**, **WebSocket** ve Arduino uyumlu bir kart (Deneyap) ile geliştirilmiş bir uzaktan kumanda (RC) oyunu bulunur. Web arayüzü tarayıcı üzerinden oyunu kontrol etmeyi sağlar, Arduino ise oyun mantığını yürütür ve seri üzerinden sunucu ile iletişim kurar.

---

### Önkoşullar
| Araç | Minimum sürüm |
|------|-----------------|
| **Node.js** | 14.x (LTS) |
| **npm** | 6.x |
| **Arduino IDE** | 2.0 |
| **Git** | herhangi bir sürüm |
| **Seri port sürücüsü** | kartınız için uygun sürücü |

`serialport` npm paketinin, bağlı olduğu COM portuna erişebilmesi gerekir.

---

### Kurulum
1. **Depoyu klonlayın**
   ```bash
   git clone <depo‑url>
   cd rcGame
   ```
2. **Node bağımlılıklarını yükleyin**
   ```bash
   npm install
   ```
3. **Arduino kütüphanelerini kurun** (gerekirse). `main/main.ino` dosyasını Arduino IDE ile açın ve IDE’nin eksik kütüphane mesajı verdiği kütüphaneleri kurun.

---

### Sunucuyu Çalıştırma
1. **Node sunucusunu başlatın**
   ```bash
   npm start   # ya da: node server.js
   ```
   Sunucu varsayılan olarak `http://localhost:3000` adresinde çalışır. Bu URL’i bir tarayıcıda açın.
2. **WebSocket bağlantısı** – istemci sayfası otomatik olarak Socket.IO üzerinden sunucuya bağlanır. Sunucunun kullandığı (varsayılan 3000) portun bir güvenlik duvarı tarafından engellenmediğinden emin olun.

---

### Cihaza Firmware Yükleme
1. Deneyap kartını USB ile bilgisayarınıza bağlayın.
2. Arduino IDE’de **Board** (Deneyap) ve **Port** (örn. `COM3`) ayarlarını doğru seçin.
3. **Upload** tuşuna basın. IDE `main/main.ino` dosyasını derleyecek ve karta flashlayacaktır.
4. Yükleme tamamlandığında, Arduino Serial Monitor’da `Ready` gibi bir mesaj göreceksiniz.
5. Node sunucusu cihazı algılayacak ve iletişime başlayacaktır.

---

### Proje Yapısı
```
rcGame/
├─ main/                # Arduino sketch
│   └─ main.ino        # Oyun firmware’i
├─ node_modules/        # npm paketleri (otomatik)
├─ public/              # Statik web dosyaları (HTML/CSS/JS)
│   ├─ index.html
│   └─ ...
├─ server.js            # Express + Socket.IO sunucusu
├─ package.json         # npm metadata
├─ package-lock.json    # kesin bağımlılık ağacı
├─ README_EN.md         # İngilizce dokümantasyon (bu dosya)
├─ README_TR.md         # Türkçe dokümantasyon
└─ .gitignore           # yoksayılacak dosyalar
```

---

### Geliştirme Akışı
1. **Branch oluşturma** – bir özellik dalı açın:
   ```bash
   git checkout -b feature/harika‑özellik
   ```
2. **Değişiklik yapın** – JavaScript, HTML veya Arduino sketch dosyalarını düzenleyin.
3. **Lint / test çalıştırın** (eğer ayarlanmışsa). *Testing* bölümüne bakın.
4. **Commit** – açıklayıcı bir commit mesajı yazın.
5. **Push** ve bir Pull Request açın.
6. **İnceleme** – kod gözden geçirilsin, yorumlar çözülsün ve merge yapılsın.

---

### Testler
- **Sunucu birim testleri** (varsa):
  ```bash
  npm test
  ```
- **Manuel UI testi** – `http://localhost:3000` adresini açın ve kontrollerin çalıştığını doğrulayın.
- **Arduino mantık testi** – Serial Monitor’da debug çıktısını kontrol edin.

---

### Sorun Giderme
| Sorun | Muhtemel Sebep | Çözüm |
|-------|----------------|------|
| Sunucu COM portunu açamıyor | Port başka bir programda açık veya izin yok | Portu kullanan programları kapatın; PowerShell’i Yönetici olarak çalıştırın |
| Web sayfası *Bağlanılamıyor* diyor | Sunucu çalışmıyor veya firewall engelliyor | `npm start` aktif mi? Windows Firewall’tan 3000 portunu açın |
| Arduino yanıt vermiyor | Yanlış board/port seçimi veya eksik kütüphane | IDE’de board ve portu yeniden seçin; gerekli kütüphaneleri kurun |
| Bağımlılık yüklenemiyor | Node sürüm uyumsuzluğu | Node 14 LTS (veya daha yeni) ve `npm clean-install` kullanın |

---

### Katkıda Bulunma
Değişiklik önerme, hata raporlama ve kod stiline uymak için lütfen [CONTRIBUTING.md](CONTRIBUTING.md) dosyasını okuyun.

---

### Lisans
Bu proje **MIT Lisansı** ile lisanslanmıştır – detaylar için `LICENSE` dosyasına bakın.

---

*İyi kodlamalar!*