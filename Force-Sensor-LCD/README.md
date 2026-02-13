# 🟪 Arduino Force Sensor LCD Project

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project uses an Arduino Uno to read a **force sensor** and display the applied force on a  **16x2 LCD screen** .

It’s a great beginner-friendly project to learn analog inputs, LCD interfacing, and sensor reading.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/gsmzz51PNEG-force-sensor-lcd)

---

## 📷 Wiring Diagram

![Alt text for the image](Force-Sensor-LCD.png)

---

## 🛠 Materials

* Arduino Uno board
* Breadboard
* Force sensor (FSR)
* 16x2 LCD screen
* 10kΩ potentiometer
* Jumper wires
* USB cable (for programming)

---

## 🔌 Wiring

### Force Sensor

* One end → 5V on Arduino
* Other end → GND on Arduino
* Center pin → Analog pin **A0** on Arduino

### LCD Screen

* VSS → GND
* VCC → 5V
* VO → Center pin of potentiometer
* RS → Digital pin **12**
* RW → GND
* EN → Digital pin **11**
* D4, D5, D6, D7 → Digital pins **5, 4, 3, 2** respectively

### Potentiometer

* One end → 5V
* Other end → GND
* Center pin → VO pin on LCD

---

## 💻 Code

The Arduino sketch reads analog values from the force sensor, maps the readings to the LCD display range, and updates the screen with the current force applied.

---

## 🚀 Usage

1. Connect the hardware as described above.
2. Upload the provided code to your Arduino Uno.
3. Apply force on the sensor.
4. The LCD screen will display the corresponding force value in real-time.

---

## 🎓 Credits

This project was inspired by the Sparkfun tutorial on [Force Sensitive Resistors]().

---

## 📄 License

This project is licensed under the  **MIT License** .
