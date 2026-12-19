# Smart Home Automatic Lighting System

## CodeAlpha Robotics & Automation Internship

**Project:** Smart Home Automatic Lighting System  
**Controller:** Arduino Uno  
**Developer:** Teja Vasavi Alugu  
**Institution:** SRK Institute of Technology  
**Branch:** CSE – AI & ML

## Project Overview

This project implements an automatic lighting system using an Arduino Uno, PIR motion sensor, and LDR (Light Dependent Resistor).

The system automatically switches ON the LED when motion is detected in a dark environment. It switches OFF the LED when the room is bright or no motion is detected.

## Components Used

- Arduino Uno
- PIR Motion Sensor
- LDR (Photoresistor) Sensor
- LED
- Wokwi Simulator

## Pin Connections

| Component | Arduino Pin |
|---|---|
| PIR OUT | D4 |
| LED | D6 |
| LDR Analog Output | A0 |
| VCC | 5V |
| GND | GND |

## Working Principle

1. The PIR sensor detects human motion.
2. The LDR measures the surrounding light intensity.
3. Arduino checks both sensor readings.
4. If the environment is dark and motion is detected, the LED turns ON.
5. Otherwise, the LED remains OFF.

## Control Logic

| Environment | Motion | LED |
|---|---|---|
| Dark | Detected | ON |
| Dark | Not detected | OFF |
| Bright | Detected | OFF |
| Bright | Not detected | OFF |

## Source Code

The complete Arduino program is available in [`sketch.ino`](sketch.ino).

## Simulation

The project was designed and tested using the Wokwi online simulator.

## Project Files

- `sketch.ino` – Arduino source code
- `diagram.json` – Circuit configuration
- `Project_Report.pdf` – Detailed project report
- `01_Circuit_Diagram.png` – Circuit screenshot

## Conclusion

The project demonstrates a simple energy-efficient smart lighting solution using motion and light sensors. It helps reduce unnecessary electricity consumption by automatically controlling lighting based on room conditions.

---

**Internship:** CodeAlpha Robotics & Automation  
**Task:** Smart Home Automatic Lighting System

## Live Simulation

The project can be viewed and tested using the Wokwi online simulator.

**[▶ Run Smart Home Automatic Lighting System on Wokwi](https://wokwi.com/projects/483852991102983169)**
