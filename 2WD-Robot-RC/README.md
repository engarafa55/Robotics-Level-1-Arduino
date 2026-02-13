# 🤖 2WD Robot RC using Arduino

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project contains the code and documentation for a **2-wheel drive (2WD) robot** controlled via Bluetooth using an Arduino UNO.

You can remotely move the robot forward, backward, turn left, turn right, and stop using a Bluetooth remote control (e.g., a smartphone app).

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/2l96OBnrRku-2wd-robot-rc)

---

## 📷 Schematic

![Alt text for the image](2WD-Robot-RC.png)

---

## 🛠 Hardware Requirements

* Arduino UNO or similar board
* L298N motor driver
* 2 DC motors
* HC-05 Bluetooth module
* 9V battery (or suitable power source)
* Breadboard and jumper wires
* Remote control device with Bluetooth (e.g., smartphone)

---

## 🚀 Usage

1. Power on the robot and remote control device.
2. Open your Bluetooth terminal app on the remote device.
3. Connect to the  **HC-05 Bluetooth module** .
4. Send one of the following commands via the app to control the robot:

| Command | Action        |
| ------- | ------------- |
| F       | Move forward  |
| B       | Move backward |
| L       | Turn left     |
| R       | Turn right    |
| S       | Stop          |

---

## 🤝 Contributing

Contributions are welcome!

1. Fork the repository.
2. Create a branch:
   <pre class="overflow-visible! px-0!" data-start="2027" data-end="2076"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git checkout -b my-new-branch
   </span></span></code></div></div></pre>
3. Commit your changes:
   <pre class="overflow-visible! px-0!" data-start="2106" data-end="2159"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git commit -am </span><span>"Add some feature"</span><span>
   </span></span></code></div></div></pre>
4. Push to your branch:
   <pre class="overflow-visible! px-0!" data-start="2189" data-end="2238"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git push origin my-new-branch
   </span></span></code></div></div></pre>
5. Submit a pull request.

---

## 📄 License

This project is licensed under the  **MIT License** .

See the LICENSE file for details.
