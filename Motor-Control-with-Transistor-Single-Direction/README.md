# 🔧 Motor Control with Transistor (Single Direction)

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates how to control a DC motor in **one direction** using an **NPN transistor** as a switch.

The transistor regulates the flow of current to the motor, allowing simple and low-cost motor control without a motor driver IC.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/4XdvGgyb5c4-controls-motor-in-a-single-direction-with-transistor)

---

## 📌 Project Overview

This project shows how to control the rotation of a DC motor in a **single direction** using a transistor.

The transistor acts like an electronic switch—when activated by the microcontroller, it allows current to flow through the motor, turning it on.

---

## ⭐ Features

* Control a DC motor in **one direction**
* Uses a **transistor as a switch**
* Includes **diode protection** for back-EMF
* Simple, cheap, and beginner-friendly circuit

---

## 🛠 Hardware Requirements

* Arduino (Uno or any compatible board)
* NPN transistor (2N2222, BC547, etc.)
* Diode (1N4001 recommended)
* DC Motor
* 220–1kΩ resistor
* Jumper wires
* Breadboard
* External power if motor requires more than 5V

---

## 📷 Circuit Diagram

![Alt text for the image](Controls-motor-in-a-single-direction.png)

---

## ▶ Usage

1. Connect the components according to the circuit diagram.
2. Upload your motor-control code to the Arduino.
3. Power the circuit.
4. The Arduino will activate the transistor to allow current to flow to the motor.
5. The motor rotates in **one fixed direction** based on the control signal.

---

## 📄 License

This project is licensed under the  **MIT License** .
