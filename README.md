Smart Campus IoT Prototype

An ESP32-based Smart Campus prototype built to demonstrate automation and mobile control of campus facilities.

Features

- Automatic Street Lighting: LDR-based light detection.
- Smart Gate: IR sensor-based entry detection with buzzer feedback.
- Smart Classroom: Relay-based fan control and classroom light automation.
- Dual Operating Modes: Automatic sensor mode and manual mobile control.
- Mobile Dashboard: A locally hosted web dashboard accessible at "192.168.4.1".

Hardware Components

- ESP32
- LDR sensor
- IR sensors
- Relay module
- Buzzer
- LEDs
- Breadboard and connecting wires

Software Used

- Arduino C++
- ESP32 Wi-Fi Soft Access Point
- WebServer library
- HTML and CSS

How It Works

The ESP32 reads sensor inputs and controls the connected devices automatically. Users can also connect their phone to the ESP32 Wi-Fi network and access the local dashboard through a browser.

Repository Structure

- "Smart_Campus.ino" — ESP32 source code
- "README.md" — Project documentation

Learning Outcomes

- ESP32 programming
- Sensor interfacing
- Breadboard wiring and troubleshooting
- Relay control
- Local web dashboard development

Future Improvements

- Additional sensors
- Improved dashboard interface
- More campus automation features

Project Status

Working hardware prototype.
## Project Demo

Watch the working Smart Campus prototype:

[View Project Demo on LinkedIn](https://lnkd.in/p/d_pwDuHP)
