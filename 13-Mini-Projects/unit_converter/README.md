# Advanced Unit Converter

## Project Description
A comprehensive unit converter supporting multiple types of conversions including temperature, distance, and weight. Features a menu-driven interface for easy selection and repeat conversions.

## Features
- **Temperature Conversions**: Celsius ↔ Fahrenheit, Celsius ↔ Kelvin
- **Distance Conversions**: Kilometers ↔ Miles, Meters ↔ Feet
- **Weight Conversions**: Kilograms ↔ Pounds
- **Repeated Conversions**: Keep performing conversions without restarting
- **High Precision**: 4 decimal places for accuracy
- **Error Handling**: Input validation for menu choices
- **Menu-Driven Interface**: Easy navigation between conversion types

## How to Run
```bash
g++ unit_converter.cpp -o unit_converter
./unit_converter
```

## Usage Example
```
====== Advanced Unit Converter ======

========== Unit Converter Menu ==========
Temperature Conversions:
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Celsius to Kelvin

Distance Conversions:
4. Kilometers to Miles
5. Miles to Kilometers
6. Meters to Feet

Weight Conversions:
7. Kilograms to Pounds
8. Pounds to Kilograms

9. Exit
========================================
Enter choice: 1
Enter value: 25
25.0000°C = 77.0000°F
```

## Conversion Formulas
- **C to F**: (C × 9/5) + 32
- **F to C**: (F - 32) × 5/9
- **C to K**: C + 273.15
- **km to miles**: km × 0.621371
- **miles to km**: miles × 1.60934
- **m to ft**: m × 3.28084
- **kg to lbs**: kg × 2.20462
- **lbs to kg**: lbs / 2.20462

## Concepts Covered
- Menu-driven programming
- Switch-case statements
- Arithmetic operations with precision
- Input validation
- Formatted output with `iomanip`
- Do-while loops
- Function definition for modularity

## Improvements Made
- Added Kelvin temperature conversion
- Added weight conversions (Kg ↔ Lbs)
- Added meters to feet conversion
- Menu-driven loop for multiple conversions
- Improved precision with fixed setprecision
- Better organized menu display