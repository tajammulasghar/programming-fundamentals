# ATM Simulation System

## Project Description
A realistic ATM simulation system with authentication, account management, and various banking operations. Includes PIN verification, balance inquiries, transactions, and security features.

## Features
- **PIN Authentication**: 3-attempt limit before card lock
- **Balance Inquiry**: View current account balance
- **Withdraw Money**: With balance verification
- **Deposit Money**: Add funds to account
- **Transfer Money**: Transfer funds to other accounts
- **PIN Change**: Secure PIN update with current PIN verification
- **Error Handling**: Comprehensive validation and error messages
- **Formatted Output**: Professional financial formatting with 2 decimal places
- **Account Information**: Display account holder and number

## How to Run
```bash
g++ atm_simulation.cpp -o atm_simulation
./atm_simulation
```

## Usage Example
```
====== ATM Simulation System ======

Welcome to ATM System!
Please enter your PIN: 1234

Authentication successful!
Welcome, John Doe

========== ATM Menu ==========
1. Check Balance
2. Withdraw Money
3. Deposit Money
4. Transfer Money
5. Change PIN
6. Exit
==============================
Enter choice: 1

--- Account Balance ---
Account Holder: John Doe
Account Number: 123456
Current Balance: $5000.00
```

## Default Credentials
- **PIN**: 1234
- **Starting Balance**: $5000.00
- **Account Number**: 123456
- **Account Holder**: John Doe

## Concepts Covered
- Structures for account data
- Authentication and security logic
- PIN management
- Balance verification
- Transaction processing
- Menu-driven interface
- Input validation
- Formatted currency output

## Improvements Made
- PIN authentication with attempt limit
- Transfer money feature
- PIN change functionality
- Account holder and number display
- Professional financial formatting
- Card blocking after failed attempts
- Better transaction confirmations