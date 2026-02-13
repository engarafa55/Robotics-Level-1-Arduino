# 🏢 Elevator

This project is designed for students in **Smart Technology Academy** (Robotics Track – Level 1) to help them understand how to build a simple  **Arduino-based elevator system** .

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/5U4P1D6lqJg-elevator)

---

## 📘 Project Overview

The project simulates a **10-floor elevator system** using Arduino.

Each floor has a **digital sensor** representing a door or a call button (simulated using pushbuttons).

The system also includes a **force/weight sensor** to detect overload conditions.

The system displays:

* The selected floor on a **7-segment display**
* Load status on an **I2C LCD**

---

## 🧠 How the System Works

* Each floor button (1–9) is read using digital inputs.
* The selected floor appears on a  **7-segment display** .
* A force sensor connected to A3 monitors load percentage.
* If the load exceeds  **50%** , the LCD displays  **“Over loaded”** .
* Otherwise, it displays  **“Available load”** .

---

## ⭐ Features

* Simulated 10-floor elevator logic
* 7-segment display for current floor
* I2C LCD for showing load status
* Force sensor to detect overload
* Beginner-friendly Arduino logic

---

## 🔧 Hardware Requirements

* Arduino Uno
* 7-segment display
* I2C LCD (16×2)
* Pushbuttons (for floor requests)
* Force sensor (FSR or load sensor simulator)
* Resistors
* Jumper wires
* Breadboard

---

## 📡 Schematic

![Alt text for the image](Elevator.png)

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## 📄 License

This project is licensed under the  **MIT License** .
