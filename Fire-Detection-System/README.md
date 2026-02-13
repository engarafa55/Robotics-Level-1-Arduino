# 🏢 Smart Building Safety System

Welcome to the **Smart Building Safety System** project!

This Arduino-based system monitors **temperature** and **gas concentration** inside a building to detect hazardous conditions. When danger is detected, the system triggers  **audio-visual alerts** ,  **opens emergency doors** , and displays warning messages on an **LCD screen** to help ensure occupant safety.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/hZ212ke8Wd6-fire-detection-system)

---

## 🖼️ Circuit Diagram

![Circuit Diagram](Fire-Detection-System.png)

---

## 📌 Project Overview

The Smart Building Safety System is designed to enhance safety in indoor environments such as homes, labs, or offices.

It continuously monitors:

* **Temperature** using a TMP36 sensor
* **Gas concentration** using an analog gas sensor

If unsafe conditions are detected, the system:

* Activates a **buzzer alarm**
* Turns on a **red warning LED**
* Displays emergency messages on a **16x2 LCD**
* Automatically **opens two doors** using servo motors

When conditions are safe, the system displays real-time sensor readings and indicates safety using a  **green LED** .

---

## ✨ Features

* Real-time temperature monitoring (TMP36)
* Gas leakage detection using analog gas sensor
* Automatic emergency door opening using **two servo motors**
* Audible alarm using a buzzer
* Visual status indication using **RGB LEDs** (Red / Green)
* Clear status messages displayed on a **16x2 LCD**
* Manual reset using a push button
* Simple and beginner-friendly Arduino implementation

---

## 🧰 Hardware Requirements

To build this project, you will need:

* Arduino (Uno or compatible)
* TMP36 temperature sensor
* Gas sensor (MQ series or similar)
* Two servo motors
* Buzzer
* RGB LED (or separate red and green LEDs)
* 16x2 LCD display
* Push button (reset)
* Resistors (as required)
* Jumper wires
* Breadboard or PCB

---

## ⚙️ How It Works

1. The Arduino continuously reads temperature and gas sensor values.
2. If **temperature exceeds 37°C** or  **gas concentration exceeds a safe threshold** , the system enters  **DANGER mode** .
3. In DANGER mode:
   * Buzzer sounds intermittently
   * Doors open automatically
   * Red LED blinks
   * LCD displays emergency warning messages
4. When conditions are safe:
   * Doors remain closed
   * Green LED turns ON
   * LCD shows live temperature and gas readings
5. Pressing the **reset button** resets the alarm state after danger is cleared.

---

## ▶️ Usage

1. Connect all components according to the circuit design.
2. Upload the Arduino code to the board.
3. Power on the system.
4. Monitor temperature and gas readings on the LCD.
5. In case of danger, the system will automatically alert and open doors.
6. Press the **reset button** after the environment returns to safe conditions.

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
