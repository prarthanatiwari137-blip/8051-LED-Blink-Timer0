# 8051 LED Blinking using Timer0 Delay

This project demonstrates how to blink an LED connected to **Port 1.0 (P1.0)** of an **8051 (AT89C51)** microcontroller using a hardware **Timer0 (Mode 1 - 16-bit)** delay instead of software `for` loops.

## Project Details
* **Microcontroller:** AT89C51 (8051 Architecture)
* **Crystal Frequency:** 11.0592 MHz
* **Software / Tool Used:** Keil uVision5
* **Language:** Embedded C
* **Output Pin:** P1.0 (toggles every ~500 ms)

## How It Works
* Timer0 is configured in **Mode 1 (16-bit timer)** with initial values `TH0 = 0x4B` and `TL0 = 0xFD` to generate an approximate **50 ms** delay.
* Calling this delay 10 times produces an approximate **500 ms** delay between LED toggles.
* The simulation was verified using the **Keil Logic Analyzer** and **Peripherals -> I/O Ports -> Port 1** window.

## Files Included
* `main.c` — Complete Embedded C source code
* `Screenshot 2026-12-17 150824.png` — Keil simulation & Port 1 output
* `Screenshot 2026-12-17 151027.png` — Logic Analyzer waveform output
* `8051-LED-Blink.mp4` — Simulation demo video

## Author
**Prarthana Tiwari**
