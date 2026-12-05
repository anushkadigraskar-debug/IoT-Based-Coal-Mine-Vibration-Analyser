# IoT-Based Coal Mine Vibration Analyser

## Project Overview
An IoT-based vibration monitoring system designed to detect abnormal vibrations in coal mine drilling machines using ESP32 and MPU6050.

## Problem Statement
Continuous and excessive vibration in coal mine drilling machines can lead to mechanical failures, unexpected downtime and safety risks.

## Proposed Solution
Our system continuously monitors machine vibrations using an MPU6050 sensor. The ESP32 processes the sensor readings and identifies abnormal vibration levels.

When vibration exceeds the predefined threshold:
- Red LED turns ON.
- Buzzer generates an alert.
- LCD displays a warning message.

During normal operation, the Green LED remains ON.

## Hardware Components
- ESP32 DevKit V1
- MPU6050 Accelerometer and Gyroscope
- 16x2 I2C LCD
- Red LED
- Green LED
- Buzzer
- Resistors and jumper wires

## Key Features
- Real-time vibration monitoring
- Normal and abnormal vibration detection
- Visual and audio alerts
- Low-cost monitoring solution
- IoT-based monitoring concept

## Working Principle
1. MPU6050 measures acceleration.
2. ESP32 calculates vibration magnitude.
3. The measured vibration is compared with a predefined threshold.
4. LCD displays the vibration status.
5. LEDs and buzzer indicate normal or abnormal conditions.

## Simulation
[Open Wokwi Simulation](https://wokwi.com/projects/482536924041326593)

## Project Files
- `sketch.ino` – ESP32 program
- `diagram.json` – Circuit connections
- `libraries.txt` – Required libraries
- `wokwi-project.txt` – Wokwi project information

## Expected Impact
- Early indication of abnormal vibration
- Reduced risk of unexpected equipment failure
- Improved maintenance planning
- Better operational safety in coal mines

## Technology Used
ESP32 | MPU6050 | Embedded C++ | IoT | Wokwi

## Project Demonstration

- [Open Wokwi Simulation](https://wokwi.com/projects/482536924041326593)
- [Watch Project Demo Video](https://drive.google.com/file/d/1voiIGDHMdCYVWGfC3nrtinN5bp2Kmdal/view?usp=sharing)
