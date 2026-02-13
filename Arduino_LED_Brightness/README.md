# 🟧 **Arduino LED Brightness Control**

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white)  ![Language](https://img.shields.io/badge/Language-C++-brightgreen)  ![Platform](https://img.shields.io/badge/Platform-Arduino_IDE-orange)  ![Status](https://img.shields.io/badge/Status-Complete-success)  ![License](https://img.shields.io/badge/License-MIT-yellow)

This project demonstrates how to fade an LED’s brightness using an Arduino.

The LED gradually increases brightness from  **0 → max** , then decreases  **max → 0** , repeatedly.

The fade step is  **5 units** , and the code uses only  **one if statement** .

---

## 🧪 [Tinkercad Simulation](https://www.tinkercad.com/things/7nDEpA4vSGV-arduino-led-brightness)

---

## 📷 Schematic

![Alt text for the image](Arduino-LED-Brightness.png)

---

## 🛠 Requirements

You will need:

* Arduino board (tested on  **Arduino Uno** )
* LED
* 220Ω resistor
* Breadboard
* Jumper wires
* Arduino IDE (or compatible software)

---

## 🚀 Usage

1. Power the Arduino board.
2. The LED will:
   * Increase brightness gradually from **0 → 255**
   * Then decrease brightness **255 → 0**
   * Repeat continuously

This creates a smooth fade-in and fade-out effect.

---

## 🤝 Contributing

Contributions are welcome!

1. Fork the repository
2. Create a branch:
   <pre class="overflow-visible! px-0!" data-start="1754" data-end="1807"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git checkout -b my-feature-branch
   </span></span></code></div></div></pre>
3. Commit changes:
   <pre class="overflow-visible! px-0!" data-start="1832" data-end="1885"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git commit -am </span><span>"Add some feature"</span><span>
   </span></span></code></div></div></pre>
4. Push the branch:
   <pre class="overflow-visible! px-0!" data-start="1911" data-end="1964"><div class="contain-inline-size rounded-2xl corner-superellipse/1.1 relative bg-token-sidebar-surface-primary"><div class="sticky top-9"><div class="absolute end-0 bottom-0 flex h-9 items-center pe-2"><div class="bg-token-bg-elevated-secondary text-token-text-secondary flex items-center gap-4 rounded-sm px-2 font-sans text-xs"></div></div></div><div class="overflow-y-auto p-4" dir="ltr"><code class="whitespace-pre! language-bash"><span><span>git push origin my-feature-branch
   </span></span></code></div></div></pre>
5. Open a pull request

---

## 📄 License

This project is licensed under the  **MIT License** .

Feel free to use, modify, and distribute this project.
