# RC Game Project / RC Oyun Projesi

---

## English (EN) Documentation

### Table of Contents
1. [Project Overview](#project-overview)
2. [Prerequisites](#prerequisites)
3. [Installation](#installation)
4. [Running the Server](#running-the-server)
5. [Uploading Firmware to the Device](#uploading-firmware-to-the-device)
6. [Project Structure](#project-structure)
7. [Development Workflow](#development-workflow)
8. [Testing](#testing)
9. [Troubleshooting](#troubleshooting)
10. [Contributing](#contributing)
11. [License](#license)

---

### Project Overview
This repository contains a remote‑control (RC) game built with **Node.js**, **Express**, **WebSocket** and an Arduino‑compatible board (Deneyap). The web interface allows users to control the game via a browser, while the Arduino runs the game logic and communicates with the server over serial.

---

### Prerequisites
| Tool | Minimum version |
|------|-----------------|
| **Node.js** | 14.x (LTS) |
| **npm** | 6.x |
| **Arduino IDE** | 2.0 |
| **Git** | any |
| **Serial port driver** | appropriate for your board |

Make sure the `serialport` npm package can access the COM port where the board is connected.

---

### Installation
1. **Clone the repository**
   ```bash
   git clone <repository‑url>
   cd rcGame
   ```
2. **Install Node dependencies**
   ```bash
   npm install
   ```
3. **Install Arduino libraries** (if any). Open the `main/main.ino` in Arduino IDE and install any missing libraries prompted by the IDE.

---

### Running the Server
1. **Start the Node server**
   ```bash
   npm start   # or: node server.js
   ```
   The server will listen on `http://localhost:3000` (default). Open this URL in a browser.
2. **WebSocket connection** – the client page automatically connects to the server via Socket.IO. Ensure that the port used by the server (default 3000) is not blocked by a firewall.

---

### Uploading Firmware to the Device
1. Connect the Deneyap board to your PC via USB.
2. In Arduino IDE, select the correct **Board** (Deneyap) and **Port** (e.g., `COM3`).
3. Click **Upload**. The IDE will compile `main/main.ino` and flash it to the board.
4. Once uploaded, you should see a serial message like `Ready` in the Arduino serial monitor.
5. The Node server will detect the device and start communicating.

---

### Project Structure
```
rcGame/
├─ main/                # Arduino sketch
│   └─ main.ino        # Game firmware
├─ node_modules/        # npm packages (auto‑generated)
├─ public/              # Static web files (HTML/CSS/JS)
│   ├─ index.html
│   └─ ...
├─ server.js            # Express + Socket.IO server
├─ package.json         # npm metadata
├─ package-lock.json    # exact dependency tree
├─ README.md            # This document (English + Turkish)
├─ LICENSE              # MIT license
└─ .gitignore           # ignored files
```

---

### Development Workflow
1. **Branching** – work on a feature branch:
   ```bash
   git checkout -b feature/awesome‑feature
   ```
2. **Make changes** – edit JavaScript, HTML, or the Arduino sketch.
3. **Run lint / tests** (if set up). See the *Testing* section.
4. **Commit** – write a clear commit message.
5. **Push** and open a Pull Request.
6. **Review** – get code reviewed, resolve comments, and merge.

---

### Testing
- **Server unit tests** (if present):
  ```bash
  npm test
  ```
- **Manual UI test** – open `http://localhost:3000` and verify controls work.
- **Arduino logic test** – use the Serial Monitor to check debug output.

---

### Troubleshooting
| Issue | Likely Cause | Fix |
|-------|--------------|-----|
| Server cannot open COM port | Port already in use or permission issue | Close other programs using the port; run PowerShell as Administrator |
| Web page shows *Cannot connect* | Server not running or firewall blocked | Verify `npm start` is active; allow port 3000 through Windows Firewall |
| Arduino does not respond | Wrong board/port selection or missing library | Re‑select board and port in IDE; install required libraries |
| Dependencies fail to install | Node version mismatch | Use Node 14 LTS (or later) and `npm clean-install`

---

### Contributing
Please read [CONTRIBUTING.md](CONTRIBUTING.md) for guidelines on how to propose changes, report bugs, and follow the code style.

---

### License
This project is licensed under the **MIT License** – see the `LICENSE` file for details.

---

*Happy coding!*

---

## Türkçe (TR) Dokümantasyonu

### İçindekiler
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
├─ README.md            # Bu dosya (İngilizce + Türkçe)
├─ LICENSE              # MIT lisansı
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