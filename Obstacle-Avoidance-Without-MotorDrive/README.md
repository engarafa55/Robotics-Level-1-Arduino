# 🚗 Obstacle Avoidance Robot (Without Motor Driver)

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates how to build a simple **obstacle-avoidance robot** *without* using any motor driver modules like L298N or L293D.

Instead, the motors are controlled using  **two transistors** , while an ultrasonic sensor detects obstacles and an LCD displays distance readings.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/lfKZQd8h67Y-obstacle-avoidance-without-motordrive)

---

## 📘 Overview

This robot moves forward normally, but when it detects an obstacle closer than  **500 mm** , it turns **right** using differential motor control via transistors.

---

## ⭐ Features

* Ultrasonic distance measurement
* LCD display showing live distance
* Forward movement with automatic right-turn when obstacle detected
* No motor driver IC required
* Simple transistor-based motor control

---

## 📦 Components

* Arduino Uno
* HC-SR04 ultrasonic sensor
* I2C LCD (16×2)
* 2 × DC motors
* 2 × NPN transistors
* Resistors
* Battery pack
* Wires

---

## 🔧 Schematic

![Alt text for the image](Obstacle-Avoidance-Without-MotorDrive.png)

---

## 🧠 How It Works

* The ultrasonic sensor measures distance.
* Value is displayed on the LCD.
* If the distance < 500 mm → **Robot turns right**
* Else → Robot goes forward with mapped PWM speed

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## 📄 License

This project is licensed under the  **MIT License** .
