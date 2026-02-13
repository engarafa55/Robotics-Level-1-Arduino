# 🔄 Arduino Tilt Sensor Motor Control Project

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project uses an Arduino Uno, a tilt sensor, and a motor driver to control a DC motor based on the sensor's tilt detection.

When the sensor detects tilt, it activates the motor to run in a specified direction. It’s a great beginner project for learning sensor inputs and motor control.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/g7M5OlxNecc-tilt-sensor)

---

## 📷 Wiring Diagram

![Alt text for the image](Tilt-sensor.png)

---

## 🛠 Materials

* Arduino Uno board
* Breadboard
* Tilt sensor
* DC motor
* Motor driver (e.g., L298N or similar)
* Jumper wires
* USB cable (for programming)

---

## 🔌 Wiring

### Tilt Sensor

* One end → 5V on Arduino
* Other end → GND on Arduino
* Middle pin → Digital pin **2** on Arduino

### Motor

* Motor positive lead → Positive terminal of motor driver
* Motor negative lead → Negative terminal of motor driver
* Motor driver pins **1** and **9** → 5V on Arduino
* Motor driver pins **4** and **5** → GND on Arduino
* Motor driver pins **2** and **7** → Digital pins **3** and **4** on Arduino

---

## 💻 Code

The Arduino code reads digital input from the tilt sensor and controls the motor driver accordingly.

When tilt is detected, the motor runs in a set direction.

---

## 🚀 Usage

1. Connect all components as described.
2. Upload the provided sketch to your Arduino Uno.
3. Tilt the sensor to activate the motor.
4. The motor will run as long as tilt is detected.

---

## 🎓 Credits

Inspired by the tutorial on Tilt Sensors from the [Arduino Project Hub]().

---

## 📄 License

This project is licensed under the  **MIT License** .
