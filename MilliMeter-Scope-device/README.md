# MilliMeter-Scope Device

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project is designed for students at Smart Technology Academy.

It is a simple **distance-measuring device** that uses an **ultrasonic sensor** and a **7-segment display** to show distance in  **centimeters** .

You can view and simulate the project on **TinkerCad** (insert link).

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/2V18YqQHZsi-millimeter-scope-device)

---

## Circuit Diagram

![Alt text for the image](MilliMeter-Scope-device.png)

---

## Project Overview

The MilliMeter-Scope Device measures distance using an ultrasonic sensor (HC-SR04) and displays the reading on a single 7-segment display.

If the distance exceeds  **99 cm** , the display turns off.

---

## Features

* Measures distance in **centimeters**
* Uses **HC-SR04 ultrasonic sensor**
* Displays distance on a **7-segment display**
* Automatically shows **tens digit** only
* Turns off display if reading is above **99 cm**

---

## Hardware Requirements

* Arduino Uno
* Ultrasonic Sensor (HC-SR04)
* 7-Segment Display
* Resistors (220Ω recommended)
* Jumper wires
* Breadboard

---

## Usage

1. Power the Arduino
2. The sensor begins measuring distance
3. The 7-segment displays the **tens digit** of the distance:
   * Example:
     * 43 cm → displays **4**
     * 7 cm → displays **0**
4. If distance ≥ 100 cm → display turns **off**

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## License

This project is licensed under the  **MIT License** .
