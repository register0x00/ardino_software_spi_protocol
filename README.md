# Custom Software SPI Protocol (Transmitter & Receiver)

A low-level, custom bit-banged implementation of an **SPI-like synchronous communication protocol** written in **C++** for **Arduino Uno** and **Arduino Nano**. 

This project demonstrates reliable serial data transfer between a **Transmitter** and a **Receiver** microcontroller without relying on built-in hardware SPI libraries (`SPI.h`).

## ⚙️ Architecture & Data Flow
1. **PC to Transmitter (UART):** The user enters a custom binary sequence (`0`s and `1`s) into the **Serial Monitor** connected to the Transmitter board.
2. **Transmitter to Receiver (Custom SPI):** The Transmitter microcontroller manually generates clock pulses (`SCK`), pulls the Chip Select (`CS`) line low, and shifts out the binary data bit-by-bit over the data line (`DATA`).
3. **Visual Output:** The Receiver microcontroller reads the incoming bitstream synchronized with the clock signal and blinks an LED according to the received pattern.

## 🔌 Pinout & Hardware Wiring
Both boards must share a **Common Ground (`GND`)** for reliable signal logic levels.

| Signal Line | Role | Transmitter Pin (Uno/Nano) | Receiver Pin (Uno/Nano) |
| :--- | :--- | :--- | :--- |
| **SCK** (Clock) | Timing synchronization | `7` | `2` |
| **DATA** (MOSI) | Data line (Tx to Rx) | `8` | `3` |
| **CS** | Chip Select (Active Low) | `9` | `4` |
| **GND** | Common Ground | `GND` | `GND` |
| **LED** | Visual Output | — | `13` |

## 🚀 Key Features
* **From-Scratch Bit-Banging:** Manual control over clock edges and data line states, demonstrating how synchronous serial protocols work under the hood.
* **Interactive Serial Input:** Real-time binary sequence parsing via the Arduino Serial Monitor.
* **Cross-Board Compatibility:** Tested between Arduino Uno and Arduino Nano architectures.

## 🛠️ How to Run
1. Wire the **Transmitter** and **Receiver** boards according to the pinout table above (do not forget the common `GND`).
2. Upload the `transmitter` sketch to the first Arduino and the `receiver` sketch to the second Arduino.
3. Open the **Serial Monitor** for the Transmitter board (set baud rate to `115200`).
4. Type a sequence of `0`s and `1`s (e.g., `1011001`) and press **Enter** to watch the Receiver LED blink the transmitted sequence.
