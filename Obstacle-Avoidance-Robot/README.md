# 🤖 2WD Collision Avoidance Robot

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project implements a **two-wheel-drive collision-avoidance robot** using an ultrasonic sensor to detect obstacles and automatically adjust speed to prevent collisions. An LED provides visual feedback about the distance and the direction of movement.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/gMmzCJ5iVlP-obstacle-avoidance-robot)

---

## 📘 Project Overview

The **2WD Collision Avoidance Robot** uses the HC-SR04 ultrasonic sensor to measure the distance of objects ahead. Based on this distance, the robot:

* Slows down as it gets closer to an obstacle
* Changes direction when necessary
* Displays distance/direction feedback using an LED

---

## ⭐ Features

* Two-wheel-drive robot with automatic navigation
* Ultrasonic distance measurement
* Collision avoidance through real-time speed control
* LED feedback for distance and direction
* Simple and beginner-friendly robot design

---

## 🔧 Hardware Requirements

* Arduino Uno (or compatible)
* 2× DC motors (Left & Right)
* Motor driver (L298N / L293D / similar)
* HC-SR04 ultrasonic sensor
* LED (for feedback)
* Resistors
* Jumper wires
* 2WD robot chassis

---

## 📡 Circuit

![Alt text for the image](Obstacle-Avoidance-Robot.png)

---

## 🧠 How It Works

1. **Ultrasonic sensor** measures the distance to front obstacles.
2. The robot’s speed is dynamically mapped from distance:
   * Far objects → full speed
   * Medium distance → reduced speed
   * Very close → stop or change direction
3. The LED displays:
   * Distance level
   * Robot movement direction
4. The motor driver receives PWM signals to adjust speed.

---

## 🤝 Contributing

Contributions are welcome!

If you find an issue or have a feature suggestion, feel free to open an issue or submit a pull request.

---

## 📜 License

MIT License – free to use, modify, and distribute.
