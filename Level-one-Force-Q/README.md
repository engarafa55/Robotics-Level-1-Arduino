# ⚡ Level One Force Q – PWM Control Task

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This task demonstrates switching between two PWM output levels depending on the state of a push button.

When the button is pressed, PWM output becomes **0** — otherwise it is set to  **65535** , although the usable PWM range on Arduino is  **0–255** .

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/4lyerYSPeA2-level-one-force-q)

---

## 📘 Overview

The code monitors a button connected to  **digital pin 7** .

Depending on the button state, PWM output on **pin 9** switches between two values.

This exercise was titled  **“Level One Force Q”** .

---

## ⭐ Features

* Simple button monitoring
* State-based PWM output
* Demonstrates boolean logic and condition handling
* Serial monitor prints internal variable `var`

---

## 📦 Components

* Arduino Uno
* Push button
* 10kΩ resistor (for pull-down or pull-up depending on wiring)
* Jumper wires

---

## 🔧 Schematic

![Alt text for the image](Level-one-Force-Q.png)

---

## 🧠 How It Works

1. The button on pin 7 is read.
2. If pressed, a flag (`state`) becomes  **1** .
3. Depending on that flag:
   * If pressed → **PWM = 0**
   * If not pressed → **PWM = max**
4. `analogWrite()` receives the value and applies PWM to pin 9.
   * Note: Arduino maps any value above **255** to **255** automatically.

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## 📄 License

This project is licensed under the  **MIT License** .
