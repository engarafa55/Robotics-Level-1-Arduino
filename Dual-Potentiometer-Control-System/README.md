# 🎚️ Dual Potentiometer Control System

Welcome to the **Dual Potentiometer Control System** project!

This Arduino-based project demonstrates how to read and use **two potentiometers** along with **push buttons** and **serial commands** to control PWM outputs. The system allows flexible control either manually through switches or remotely via the Serial Monitor, making it a great example of mixed input handling in embedded systems.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/3mmMCSYxymw-dual-potentiometer-control-system)

---

## 🖼️ Circuit Diagram

![Circuit Diagram](Dual-Potentiometer-Control-System.png)

---

## 📌 Project Overview

The Dual Potentiometer Control System reads values from **two potentiometers** connected to analog inputs and uses them to generate  **PWM output signals** .

The system supports two modes of operation:

* **Serial control** using keyboard commands
* **Manual control** using physical push buttons

This project is ideal for learning:

* Analog input reading
* PWM control using `analogWrite()`
* Serial communication with Arduino
* Priority-based input logic

---

## ✨ Features

* Reading values from **two independent potentiometers**
* Generating PWM outputs based on potentiometer position
* Serial command control (`f` and `s` commands)
* Manual override using push buttons
* Automatic output shutdown when no input is active
* Simple and clear Arduino logic
* Beginner-friendly embedded systems project

---

## 🧰 Hardware Requirements

To build this project, you will need:

* Arduino (Uno or compatible)
* Two potentiometers
* Two PWM-controlled outputs (LEDs, motors, or buzzers)
* Two push buttons
* Resistors (as needed)
* Jumper wires
* Breadboard or PCB

---

## ⚙️ How It Works

1. The Arduino continuously reads two analog inputs.
2. Serial commands are monitored via the Serial Monitor.
3. If the command `'f'` is received:
   * potentiometer 1 is activated with intensity based on analog input 1.
4. If the command `'s'` is received:
   * potentiometer 2 is activated with intensity based on analog input 2.
5. If a push button is pressed:
   * The corresponding potentiometer is activated manually.
6. If no input is detected:
   * Both potentiometer are turned OFF.

---

## ▶️ Usage

1. Connect all components according to the circuit diagram.
2. Upload the code to the Arduino.
3. Open the Serial Monitor (9600 baud).
4. Send:
   * `'f'` to control potentiometer 1
   * `'s'` to control potentiometer 2
5. Alternatively, use the push buttons for manual control.
6. Adjust potentiometers to change potentiometer intensity.

---

## 🤝 Contributing

Contributions are welcome!

To contribute:

1. Fork the repository
2. Create a new branch
3. Commit your changes
4. Push to your fork
5. Open a pull request

---

## 📄 License

This project is licensed under the  **MIT License** .

Feel free to use, modify, and distribute this project for learning and development purposes.
