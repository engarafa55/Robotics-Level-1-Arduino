# 🔢 Arduino Seven Segment Display Controller

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project allows you to control a **seven segment display** via the Arduino Serial Monitor or any UART-connected device.

Send numbers (0–9999) to the Arduino, and they will be displayed on the connected seven segment display.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/cvLktDTU4vx-seven-segment-serial)

---

## 📷 Schematic

![Alt text for the image](Seven-segment-serial.png)

---

## 🛠 Prerequisites

* Arduino board (Uno, Nano, or compatible)
* Seven segment display (common cathode or anode as per code)
* Jumper wires
* Computer with Arduino IDE installed

---

## 🚀 Usage

1. Connect the seven segment display to the Arduino according to the schematic.
2. Open **SevenSegmentDisplayController.ino** in Arduino IDE.
3. Upload the sketch to your Arduino board.
4. Open the **Serial Monitor** (baud rate: 9600).
5. Type a number between **0** and  **9999** , then press Enter.
6. The number will be shown on the seven segment display.

You can also send numbers through any UART device connected to the Arduino.

---

## ⚙ Modifying the Code

* The code is well-commented and easy to customize.
* You can change the number of digits or adapt it for different types of seven segment displays.
* Additional functionality such as scrolling numbers or animations can be added.

---

## 🙏 Acknowledgments

* Inspired by tutorials from the Arduino community.
* Thanks to everyone in the Arduino community for sharing knowledge and support.

---

## 📄 License

This project is licensed under the  **MIT License** .

See the LICENSE.md file for details.
