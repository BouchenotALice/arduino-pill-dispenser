# arduino-pill-dispenser
Description: Automated pill dispenser built with ELEGOO Uno R3, SG90 servo, and LCD1602.
# Automated Pill Dispenser (ELEGOO Uno R3)

A reliable, automated pill dispenser prototype built with an **ELEGOO Uno R3**, an **SG90 micro servo**, and a **16x2 LCD display**. Designed to remind users when a dose is due, track status visually and audibly, and dispense doses smoothly on demand.

![Breadboard Wiring](wiring.jpg)
*(Upload a photo of your circuit named `wiring.jpg`, or remove this line if you haven't added one yet.)*

## Features
- **Automated Dispensing:** Moves an SG90 servo through a calibrated `45°–135°` mechanical range to dispense pills smoothly.
- **Live Status Display:** Uses a 16x2 parallel LCD (`LiquidCrystal` library) to show prompts and dose status.
- **Visual & Audio Alerts:** Includes dual status LEDs and an active buzzer for dose notifications.
- **Manual Confirmation:** Pushbutton input to acknowledge and dispense the current dose.

## Hardware Required
- 1x Arduino Uno R3 (Elegoo Uno R3)
- 1x SG90 Micro Servo Motor
- 1x LCD1602 Display (16x2, HD44780-compatible)
- 1x Active Buzzer
- 2x LEDs (e.g., Red & Green) + current-limiting resistors
- 1x Pushbutton
- 1x `220 Ω` resistor (for LCD backlight)
- 1x `10 kΩ` potentiometer *(optional — or connect LCD Pin 3 `V0` directly to `GND`)*
- Breadboard & jumper wires

## Wiring Guide

### LCD1602 (6-Pin Parallel Mode)
| LCD Pin | Label | Connected To |
| :--- | :--- | :--- |
| 1 | `VSS` | Breadboard `GND` |
| 2 | `VDD` | Breadboard `5V` |
| 3 | `V0` | Potentiometer wiper (or `GND` for fixed contrast) |
| 4 | `RS` | Arduino **`D12`** |
| 5 | `RW` | Breadboard `GND` *(must be grounded to write text)* |
| 6 | `E` | Arduino **`D11`** |
| 11 | `D4` | Arduino **`D5`** |
| 12 | `D5` | Arduino **`D4`** |
| 13 | `D6` | Arduino **`D3`** |
| 14 | `D7` | Arduino **`D2`** |
| 15 | `A` (`LED+`) | `220 Ω` resistor → `5V` |
| 16 | `K` (`LED-`) | Breadboard `GND` |

### SG90 Servo Motor
| Servo Wire | Connected To |
| :--- | :--- |
| Red (`5V`) | **`5V`** rail *(do not use `3.3V`—it will stall/tick)* |
| Brown/Black (`GND`) | **`GND`** rail |
| Orange/Yellow (`Signal`) | Arduino **`D9`** |

## Key Engineering Notes
- **Power:** The SG90 servo must be powered from the **`5V`** rail rather than `3.3V` to prevent stalling and ticking under load. Adding a `100 µF` decoupling capacitor across the breadboard power rails is recommended if voltage dips occur during movement.
- **LCD Initialization:** Pin 5 (`RW`) must be tied directly to `GND` so the display stays in Write mode.

## Roadmap
- [x] v1: Verified hardware baseline (servo on 5V, LCD1602, LEDs, pushbutton)
- [ ] v2: Non-blocking `millis()` timer architecture & escalating buzzer alarm (FSM)
- [ ] v3: Short/long button press (dispense vs. reset/refill mode) & live countdown
- [ ] Future: Add a DS3231 Real-Time Clock (RTC) module for exact time-of-day scheduling
