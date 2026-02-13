# 🌬️ Ventilation Heat Exchange System

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates a simple ventilation and heat exchange system using an Arduino.

It controls the speed of a fan based on feedback from a temperature sensor, adjusting the fan speed according to the sensed temperature.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/9QYifPn9QRM-ventilation-and-heat-exchange-system)

---

## 🛠 Hardware Requirements

* Arduino Uno (or compatible)
* Temperature sensor (e.g., analog temperature sensor connected to A0)
* DC fan connected to PWM pin 3 (through appropriate driver or transistor)
* Power supply for fan
* Jumper wires
* Breadboard (optional)

---

## 📷 Circuit Diagram

![Alt text for the image](ventilation-and-heat-exchange-system.png)

---

## ⚙ How It Works

* The Arduino reads an analog temperature sensor connected to pin A0.
* It maps the analog temperature reading to a PWM value between 0 and 255.
* This PWM signal controls the speed of a fan connected to pin 3, increasing or decreasing fan speed based on temperature.

---

## 🚀 Usage

1. Connect the temperature sensor to A0 on the Arduino.
2. Connect the fan control input to PWM pin 3 (through a suitable motor driver or transistor).
3. Upload the provided sketch to the Arduino board.
4. Power on the system; the fan speed will adjust automatically based on temperature sensor readings.

---

## 📄 License

This project is licensed under the  **MIT License** .
