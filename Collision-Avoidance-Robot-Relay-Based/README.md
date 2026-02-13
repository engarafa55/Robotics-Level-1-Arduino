# 🤖 Collision Avoidance Robot with Ultrasonic Sensor (Relay-Based)

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates a collision-avoidance robot that relies on **relays instead of a motor driver** to control the motors. The robot uses an **HC-SR04 ultrasonic sensor** for distance measurement and automatically adjusts its direction to avoid obstacles. An LED provides visual feedback for both distance and direction.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/lV7pURu4mOa-collision-avoidance-robot-relay-based)

---

## 📘 Project Overview

The **Relay-Based Collision Avoidance Robot** uses an ultrasonic sensor to detect obstacles in its path. When an object is detected within a certain range, the robot changes direction by switching relays connected to the left and right motors.

Instead of a traditional motor driver (L298N/L293D), this design uses **electromechanical relays** to control motor rotation. This provides a simple, low-cost solution for beginners learning about robotics, relays, and sensor-based automation.

---

## ⭐ Features

* Ultrasonic-based obstacle detection
* Relay-controlled motor direction
* Collision avoidance through real-time path adjustment
* LED feedback for distance and turning direction
* Simple and cost-effective design

---

## 🔧 Hardware Requirements

You will need:

* Arduino Uno (or compatible board)
* HC-SR04 ultrasonic sensor
* 2× relays
* 2× DC motors
* LED + resistor
* 9V/12V battery (for motors)
* Jumper wires
* Breadboard or PCB

---

## 🛠 Circuit Diagram

![Alt text for the image](Collision-Avoidance-Robot-Relay-Based.png)

The schematic shows the connection between:

* Arduino and ultrasonic sensor
* Relay inputs
* Motor power lines
* LED indicators

Make sure to include **flyback diodes** if your relays do not already include them.

---

## ▶️ Usage

* Power on the robot.
* The ultrasonic sensor begins scanning ahead.
* If an obstacle is detected, the robot will:
  * Turn left or right based on the programmed logic
  * Indicate the direction with the LED
* Once the path is clear, it continues moving forward.

Observe as the robot navigates and avoids obstacles  *without using a motor driver* .

---

## 🤝 Contributing

Contributions are welcome!

1. Fork the repo
2. Create a new branch
3. Commit your changes
4. Push the branch
5. Submit a pull request

---

## 📜 License

This project is licensed under the  **MIT License** , meaning you are free to use, modify, and distribute it.

---
