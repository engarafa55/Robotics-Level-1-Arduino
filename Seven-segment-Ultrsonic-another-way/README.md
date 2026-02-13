# 📡 Serial Data Transfer Between Arduinos

Welcome to the **Wireless Keypad Receiver System** project!

This Arduino project receives **wireless pulse-based signals** and decodes them into keypad characters or numbers, which are then displayed on an  **I2C 16x2 LCD** . The system acts as a **receiver unit** for a remote keypad or transmitter, making it suitable for wireless control, access systems, or communication demos.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/gNbFtazcbFs-seven-segment-ultrsonic-another-way)

---

## 🖼️ Circuit Diagram

![Circuit Diagram](Seven-segment-Ultrsonic-another-way.png)

---

## 📌 Project Overview

The Wireless Keypad Receiver System decodes incoming pulse signals on a digital pin and maps them to corresponding **keypad values** (0–9, *, #, A–D).

The decoded data is displayed in real time on a  **16x2 I2C LCD** , providing a simple and effective way to visualize wireless inputs.

This project demonstrates:

* Wireless signal decoding using **pulse duration**
* Character and numeric data handling
* LCD interfacing using **I2C protocol**
* Serial debugging for signal monitoring

---

## ✨ Features

* Wireless data reception via pulse-width decoding
* Supports numeric keys **0–9**
* Supports special characters **(*, #)**
* Supports keypad letters **A, B, C, D**
* Real-time display on **16x2 I2C LCD**
* Welcome message on startup
* Simple and efficient receiver-side logic
* Beginner-friendly and modular Arduino code

---

## 🧰 Hardware Requirements

To build this project, you will need:

* Arduino (Uno, Mega, or compatible)
* 16x2 I2C LCD display
* Wireless receiver module or pulse signal source
* Connecting wires
* Breadboard or PCB
* Power supply or USB cable

---

## ⚙️ How It Works

1. The Arduino listens for incoming pulse signals on  **digital pin 8** .
2. The `pulseIn()` function measures the pulse duration.
3. Each pulse duration range corresponds to a specific keypad value.
4. The decoded value is stored as a  **number or character** .
5. The result is displayed instantly on the  **LCD screen** .
6. Serial Monitor can be used for debugging pulse durations.

---

## ▶️ Usage

1. Connect the receiver circuit according to the diagram.
2. Upload the receiver code to the Arduino.
3. Power on the system.
4. Send wireless pulse signals from the transmitter.
5. Observe received numbers or characters displayed on the LCD.
6. Use the Serial Monitor (9600 baud) to debug signal timing if needed.

---

## 🤝 Contributing

Contributions are welcome!

To contribute:

1. Fork the repository
2. Create a new branch
3. Commit your changes
4. Push to your fork
5. Open a pull request

---

## 📄 License

This project is licensed under the  **MIT License** .

Feel free to use, modify, and distribute this project for learning and development purposes.
