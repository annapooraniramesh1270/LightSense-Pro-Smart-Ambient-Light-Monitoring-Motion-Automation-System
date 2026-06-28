# LightSense Pro – Smart Ambient Light Monitoring & Motion Automation System

## 📖 Description

LightSense Pro is an Arduino Uno–based smart ambient light monitoring and automation system designed to detect environmental light intensity and human presence in real time. The system uses an LDR sensor to measure surrounding brightness levels and a PIR motion sensor to detect movement. A 5-level LED indicator visually represents the current light intensity, while an additional green LED automatically activates when the environment is dark and motion is detected, simulating an intelligent security lighting system.

---

## 🔧 Components Used

• Arduino Uno

• LDR Sensor Module

• PIR Motion Sensor

• 5 LEDs (Brightness Level Indicator)

• 1 Green LED (Automation Indicator)

• 6 × 220Ω Resistors

• 16×2 I2C LCD Display

• Breadboard

• Jumper Wires

• Wokwi Simulator

---

## ⚙️ Working of the System

• 🌞 LDR sensor continuously measures ambient light intensity.

• 🔍 Arduino Uno reads and processes the sensor values.

• 💡 A 5-LED indicator visually displays the current brightness level.

• 👤 PIR sensor monitors the surroundings for motion.

• 🟢 When the environment is dark and motion is detected simultaneously, the green LED automatically turns ON.

• 📟 The LCD display shows the light condition, LDR value, and motion detection status in real time.

• 🔄 The system continuously updates based on changes in light intensity and movement.

---

## 📊 Conditions

☀️ Very Bright (0–199) → 5 LED ON

🌤️ Bright (200–399) → 4 LEDs ON

⛅ Normal (400–599) → 3 LEDs ON

🌥️ Dim (600–799) → 2 LEDs ON

🌙 Dark (800–1023) → 0 LEDs ON

🟢 Dark + Motion Detected → Green LED ON

🔴 No Motion or Bright Environment → Green LED OFF

🔄 Continuous Monitoring → Real-time updates of light intensity and motion status.

---

## 🏠 Application

LightSense Pro can be used as a smart security lighting system in homes, offices, corridors, and parking areas, where lights are activated automatically only when darkness and human movement are detected, improving both energy efficiency and security.
