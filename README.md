# Smart Automatic Lighting System

## Project Overview
This project demonstrates an automatic lighting system using an Arduino UNO and an LDR (Light Dependent Resistor) sensor.

The system detects surrounding light intensity and automatically controls an LED.

## Components Used
- Arduino UNO
- LDR Sensor Module
- LED
- Resistor
- Jumper Wires

## Working Principle
The LDR sensor detects the surrounding light intensity and sends an analog signal to the Arduino UNO.

The Arduino processes the sensor reading:
- If the reading is greater than 600, the LED turns ON.
- If the reading is 600 or below, the LED turns OFF.

## Simulation Results

| Light Condition | Lux | LDR Reading | LED |
|---|---:|---:|---|
| Dark | 0.1 | 1015 | ON |
| Bright | 1000 | 169 | OFF |

## Software Used
- Arduino C/C++
- Wokwi Online Simulator

## Applications
- Automatic streetlights
- Smart home lighting
- Garden lighting
- Energy-saving systems

## Author
Embedded Systems Internship – Task 1

