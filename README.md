# 🕐 Arduino Clock + Temperature Display

An Arduino project that shows the current time and temperature on a 16x2 LCD display.  
Built with a real-time clock module (DS1307) and an analog temperature sensor (TMP36).

---

## 📺 What It Does

- **Line 1:** Shows the current time in `HH:MM:SS` format, updated every second
- **Line 2:** Shows the current temperature in °C

---

## 🔧 Components

| Component | Details |
|-----------|---------|
| Arduino Uno R3 | Microcontroller |
| LCD Display 16x2 | Shows time and temperature |
| HW-111 RTC Module | Real-time clock, keeps time even when powered off |
| TMP36GZ | Analog temperature sensor |
| Potentiometer | Adjusts LCD contrast |
| 220Ω resistor | For LCD backlight |
| Breadboard + jumper wires | Circuit connections |

---

## 📐 Wiring

**LCD Screen:**

| LCD Pin | Connection |
|---------|------------|
| VSS | GND |
| VDD | 5V |
| V0 | Potentiometer middle pin (other pins to 5V and GND) |
| RS | Digital pin 12 |
| RW | GND |
| E | Digital pin 11 |
| D4 | Digital pin 5 |
| D5 | Digital pin 4 |
| D6 | Digital pin 3 |
| D7 | Digital pin 2 |
| A (Anode) | 5V via 220Ω resistor |
| K (Cathode) | GND |

**HW-111 RTC Module:**

| RTC Pin | Connection |
|---------|------------|
| VCC | 5V |
| GND | GND |
| SDA | A4 |
| SCL | A5 |

**TMP36GZ Temperature Sensor:**

| Sensor Pin | Connection |
|------------|------------|
| Pin 1 (VCC) | 5V |
| Pin 2 (Vout) | A0 |
| Pin 3 (GND) | GND |

The full circuit diagram is included in `Steckplan.fzz` (open with [Fritzing](https://fritzing.org/)).

---

## 📚 Libraries Required

Install these via **Arduino IDE → Library Manager**:

- `Wire` — I2C communication (built-in)
- `LiquidCrystal` — LCD control (built-in)
- `RTClib` by Adafruit — DS1307 real-time clock

---

## 🚀 How to Use

1. Wire the components according to `Steckplan.fzz`
2. Install the required libraries in Arduino IDE
3. Open `Uhrzeit_mit_Temperaturmesser.ino`
4. Upload to your Arduino
5. The RTC sets itself automatically to your computer's time on first upload

---

## 🌡️ How Temperature Is Calculated

The TMP36 sensor outputs a voltage proportional to temperature:

```
voltage = analogRead(A0) × 5.0 / 1024
temperature (°C) = (voltage − 0.5) × 100
```

---

## 📁 Project Files

```
├── Uhrzeit_mit_Temperaturmesser.ino   — Arduino source code
└── Steckplan.fzz                      — Circuit diagram (Fritzing)
```

---

## 👤 Author

**Nikita Korytko**  
Zürich, Switzerland  
Built as a school project at Fachschule Viventa (BVJ Technik und Informatik, 2023–2024).
