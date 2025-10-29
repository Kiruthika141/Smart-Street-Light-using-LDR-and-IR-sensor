# Smart Street Light System using LDR & IR Sensor
An energy-efficient automation project that makes street lights intelligent — saving power and adding a touch of tech magic to your city!

## Overview

In this project, the street lights automatically turn ON or OFF based on ambient light and vehicle detection.
It uses an LDR sensor to sense daylight and an IR sensor to detect vehicle movement.
No manual switches, no wasted energy — just smart sensing and automated lighting!

## Components Used

| Component | Quantity | Description |
|------------|-----------|-------------|
| Arduino UNO | 1 | The brain of the system |
| LDR Sensor | 1 | Detects ambient light intensity |
| IR Sensor Module | 1 | Detects vehicles or objects |
| LEDs | 2 | Represent street lights |
| Resistors (10kΩ) | 1 | For LDR divider |
| Jumper Wires | — | For connections |Circuit Connections |

| Component |	Arduino Pin	| Description |
|-------------|-------------|--------------|
LDR output (voltage divider) |	A0 |	Reads brightness |
IR Sensor output |	2 |	Detects vehicle presence |
Street Light LED |	13 |	ON/OFF based on light |
Vehicle LED |	12 |	ON when vehicle detected |

## Working Principle

## LDR Sensor:
1. Detects light intensity.
2. If the environment is dark (LDR < 500) → street lights turn ON.
3. If it’s bright → lights turn OFF.

## IR Sensor:
1. Detects motion or vehicles.
2. If a vehicle is detected → vehicle indicator LED glows.
3. Together, they form a smart and energy-saving system.

## Applications

1. Smart Street Lighting Systems
2. Highway & Parking Lot Automation
3. Residential / Campus Smart Lighting
4. Energy-efficient urban infrastructure
   
⭐ Don’t Forget!

If you like this project, star ⭐ the repository and follow for more embedded projects!
“Let there be light — but only when needed.” 🌙
