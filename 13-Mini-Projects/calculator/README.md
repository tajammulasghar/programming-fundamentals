# Simple Calculator

## Project Description
A menu-driven calculator program that performs basic arithmetic operations. Users can perform addition, subtraction, multiplication, division, and modulus operations with proper error handling.

## Features
- **Multiple Operations**: Addition, subtraction, multiplication, division, and modulus
- **User-Friendly Menu**: Easy-to-navigate menu system
- **Error Handling**: Prevents division by zero and invalid inputs
- **Formatted Output**: Results displayed with 2 decimal places for floats
- **Loop Menu**: Keep performing calculations until user chooses to exit

## How to Run
```bash
g++ calculator.cpp -o calculator
./calculator
```

## Usage Example
```
====== Simple Calculator ======

=== Calculator Menu ===
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
6. Exit
Enter your choice: 1
Enter first number: 10
Enter second number: 5
10 + 5 = 15.00
```

## Concepts Covered
- Menu-driven programming
- Switch-case statements
- Input validation
- Error handling
- Formatted output with `iomanip`
- Do-while loops
- Function definition and calling

## Improvements Made
- Added modulus operation
- Implemented loop for multiple calculations
- Better error messages
- Decimal precision formatting
- Input validation for menu choices