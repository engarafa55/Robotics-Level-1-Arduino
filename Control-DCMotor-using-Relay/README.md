# ⚡ Control DC Motor Using Relay

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates how to control a **DC motor** using an **Arduino Uno** and a  **relay module** .

The relay works as a switch that allows the Arduino to control the motor’s ON/OFF state safely.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/lmsHxh1edKk-control-dcmotor-using-relay)

---

## 📘 Project Overview

This project turns a DC motor **ON or OFF** using a relay connected to the Arduino.

A signal from an input pin is read and then forwarded to the relay control pin, making the motor run when the input is HIGH.

---

## ⭐ Features

* Control any DC motor ON/OFF through a relay
* Safe isolation between Arduino and motor via relay
* Very simple wiring and logic
* Beginner-friendly demonstration of digital input → relay output

---

## 🔧 Hardware Requirements

* Arduino Uno
* Relay module (5V SRD-05V or equivalent)
* DC motor
* External power supply for the motor (recommended)
* Flyback diode (if not built into relay module)
* Jumper wires
* Push button or digital signal source for input

---

## 📡 Schematic

![Alt text for the image](Control-DCMotor-using-Relay.png)

---

## 🧠 How It Works

1. **Pin 6** reads a digital input (such as a button or sensor).
2. The Arduino writes that value directly to  **pin 7** , which controls the relay.
3. When  **pin 7 = HIGH** , the relay switches ON → the DC motor receives power.
4. When  **pin 7 = LOW** , the relay switches OFF → motor stops.
5. The relay provides electrical isolation, protecting the Arduino from motor currents.

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## 📄 License

This project is licensed under the  **MIT License** .
