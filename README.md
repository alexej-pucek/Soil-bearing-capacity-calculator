Markdown
# Geotechnical & Structural Safety Calculator (C++ Learning Project)

This repository contains a native C++ command-line application developed as part of my programming roadmap. The project solves a real-world engineering problem: validating whether a building's weight will cause a soil collapse based on geotechnical parameters.

The primary goal of this project was to move away from monolithic code and master **modular software architecture** using multiple source files and custom headers.

## What I Learned & Implemented

- **Modular Code Architecture:** Separated implementation into `main.cpp` and `statika.cpp` to keep the codebase clean, readable, and maintainable.
- **Header File Linking (`statika.h`):** Implemented proper forward declarations and preprocessor guards (`#pragma once`) to manage dependencies without circular include issues.
- **Data Flow via Arguments:** Mastered passing calculated values (such as foundation area) between independent functions to achieve proper encapsulation.
- **Nested Logic Validation:** Used conditional branching (`if-else` statements) to analyze engineering safety margins and output critical warnings based on percentage thresholds.

## Project Structure

- `main.cpp` - Acts as the application controller. It manages user inputs, orchestrates function execution, and prints the final structural report.
- `statika.cpp` - Contains the core mathematical and engineering logic (area computation, soil pressure calculation, and safety verification).
- `statika.h` - The header file containing function prototypes, ensuring clean separation between definition and implementation.

## Physics & Logic Behind the Code

The application requests input data in metric units and performs calculations based on standard engineering formulas:

1. **Foundation Area:** Calculates the contact surface in square meters ($m^2$).
2. **Contact Pressure:** Converts the building's mass from tons to pressure in kilopascals (kPa) using the gravitational constant ($9.81 m/s^2$):
   $$\text{Pressure (kPa)} = \frac{\text{Mass (tons)} \times 9.81}{\text{Area } (m^2)}$$
3. **Safety Evaluation:** Compares the calculated pressure against the soil's ultimate bearing capacity. If the pressure exceeds capacity, the system flags the layout as unsafe and evaluates the severity of the overload.

## Sample Console Output

```text
Enter soil bearing capacity in kPa (e.g. 150): 150
Enter foundation length in meters: 12
Enter foundation width in meters: 10
Enter total weight of the house in tons: 120

--- STRUCTURAL & GEOTECHNICAL REPORT ---
Foundation Area: 120 m2
House Pressure on Soil: 9.81 kPa
Soil Bearing Capacity: 150 kPa

[STATUS] STRUCTURE IS SAFE.
[OK] Project approved. Soil has sufficient load-bearing reserve.
