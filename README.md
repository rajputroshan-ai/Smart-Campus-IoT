# Smart Campus IoT Prototype 🏫⚡

An **ESP32-based Smart Campus prototype** built to demonstrate real-time automation, sensor integration, and local mobile web control of campus facilities.

---

## ✨ Features
- **Automatic Street Lighting:** LDR-based ambient light detection for automated street lights.
- **Smart Gate:** IR sensor-based entry detection with instant buzzer feedback.
- **Smart Classroom:** Relay-based fan control and classroom light automation.
- **Dual Operating Modes:** Seamless switching between automatic sensor mode and manual mobile control.
- **Mobile Dashboard:** Locally hosted web dashboard accessible via `192.168.4.1`.

---

## 📸 Hardware & Dashboard Preview

| Hardware Prototype | Mobile Web Dashboard |
|---|---|
| ![Hardware Prototype](Screenshot_20261218-092643.jpg) | ![Mobile Dashboard](Screenshot_20261231-121552.jpg) |

---

## 🛠️ Hardware Components
- **ESP32** Microcontroller
- **LDR Sensor** (Light Dependent Resistor)
- **IR Sensors**
- **Relay Module**
- **Buzzer & LEDs**
- **Breadboard & Connecting Wires**

---

## 💻 Software & Technologies Used
- **Arduino C++**
- **ESP32 Wi-Fi Soft Access Point (SoftAP)**
- **WebServer Library**
- **HTML & CSS** (Local Web UI)

---

## ⚙️ How It Works
The **ESP32** continuously reads input signals from the LDR and IR sensors to automate campus lights, fans, and gate alerts. Users can also connect their smartphones directly to the ESP32 Wi-Fi network (`192.168.4.1`) to monitor and manually control devices through a local web dashboard.

---

## 📂 Repository Structure
- [`Smart_Campus.ino`](Smart_Campus.ino) — Main ESP32 Arduino C++ source code
- [`Screenshot_20261218-092643.jpg`](Screenshot_20261218-092643.jpg) — Hardware prototype view 1
- [`Screenshot_20261218-092653.jpg`](Screenshot_20261218-092653.jpg) — Hardware prototype view 2
- [`Screenshot_20261231-121552.jpg`](Screenshot_20261231-121552.jpg) — Local mobile web dashboard UI
- 

---

## 🎯 Learning Outcomes
- ESP32 microcontroller programming & SoftAP networking
- Analog and digital sensor interfacing (LDR, IR)
- Breadboard circuit wiring and hardware troubleshooting
- Relay switching control for AC/DC loads
- Embedded local web dashboard development

---

## 🚀 Future Improvements
- Integration of additional environmental and security sensors
- Enhanced responsive dashboard UI/UX
- Extended campus automation and energy-monitoring features

---

## 📌 Project Status
✅ **Working Hardware Prototype**

## 🎥 Project Demo
Watch the working Smart Campus prototype in action:  
👉 [View Project Demo on LinkedIn]( https://lnkd.in/p/d_pwDuHP)
