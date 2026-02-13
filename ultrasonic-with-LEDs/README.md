# 📏 Arduino Ultrasonic Distance Monitor with 4 LEDs

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project uses an Arduino board and an ultrasonic sensor to measure distance and visually display the measurement on 4 LEDs. The LEDs light up progressively based on how far an object is from the sensor.

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/8cCsWNJp3C6-ultrasonic-with-leds)

---

## 📷 Circuit Diagram

![Alt text for the image](ultrasonic-with-LEDs.png)

---

## 🛠 Components Used

* Arduino Board (Uno, Nano, or compatible)
* HC-SR04 Ultrasonic Sensor
* 4 LEDs (any color)
* 4 × 220Ω resistors
* Jumper wires
* Breadboard

---

## ⚙ How It Works

1. The Arduino sends a **trigger pulse** to the ultrasonic sensor.
2. The sensor emits an ultrasonic wave that reflects off objects in front of it.
3. The sensor receives the echo and calculates the time it took for the wave to return.
4. The Arduino computes the distance based on this time.
5. According to the distance, LEDs light up progressively:

| LED   | Distance Range              |
| ----- | --------------------------- |
| LED 1 | ≤ 100 cm                   |
| LED 2 | 100 cm < distance ≤ 200 cm |
| LED 3 | 200 cm < distance ≤ 300 cm |
| LED 4 | > 300 cm                    |

---

## 🚀 Usage

1. Connect the components as shown in the circuit diagram.
2. Upload **arduino_ultrasonic_distance.ino** to your Arduino board.
3. Open the **Serial Monitor** in the Arduino IDE to see real-time distance readings.
4. Place an object in front of the sensor and watch the LEDs light up according to the distance measured.

---

## 🙏 Acknowledgements

Inspired by projects and tutorials from [Instructables](https://www.instructables.com).

---

## 📄 License

This project is licensed under the  **MIT License** .
