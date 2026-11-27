# RC Game Project

## Table of Contents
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
├─ README_EN.md         # English documentation (this file)
├─ README_TR.md         # Turkish documentation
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