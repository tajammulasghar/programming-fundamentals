#include <iostream>
#include <iomanip>
using namespace std;

struct Account
{
    string accountHolder;
    float balance;
    int accountNumber;
};

void displayMenu()
{
    cout << "\n========== ATM Menu ==========" << endl;
    cout << "1. Check Balance" << endl;
    cout << "2. Withdraw Money" << endl;
    cout << "3. Deposit Money" << endl;
    cout << "4. Transfer Money" << endl;
    cout << "5. Change PIN" << endl;
    cout << "6. Exit" << endl;
    cout << "==============================" << endl;
}

int main()
{
    cout << "====== ATM Simulation System ======" << endl << endl;
    
    Account account;
    account.accountNumber = 123456;
    account.accountHolder = "John Doe";
    account.balance = 5000;
    
    string pin = "1234";
    string enteredPin;
    int attempts = 3;
    
    cout << "Welcome to ATM System!" << endl;
    cout << "Please enter your PIN: ";
    cin >> enteredPin;
    
    while (enteredPin != pin && attempts > 1)
    {
        attempts--;
        cout << "Incorrect PIN! Attempts remaining: " << attempts << endl;
        cout << "Please enter your PIN again: ";
        cin >> enteredPin;
    }
    
    if (enteredPin != pin)
    {
        cout << "\nCard blocked! Too many incorrect attempts." << endl;
        return 1;
    }
    
    cout << "\nAuthentication successful!" << endl;
    cout << "Welcome, " << account.accountHolder << endl;
    
    int choice;
    float amount;
    float transferAmount;
    
    do
    {
        displayMenu();
        cout << "Enter choice: ";
        cin >> choice;
        
        switch (choice)
        {
            case 1:
                cout << "\n--- Account Balance ---" << endl;
                cout << "Account Holder: " << account.accountHolder << endl;
                cout << "Account Number: " << account.accountNumber << endl;
                cout << "Current Balance: $" << fixed << setprecision(2) << account.balance << endl;
                break;
                
            case 2:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                if (amount <= 0)
                    cout << "Invalid amount! Amount must be greater than 0." << endl;
                else if (amount > account.balance)
                    cout << "Insufficient funds! Available balance: $" << fixed << setprecision(2) << account.balance << endl;
                else
                {
                    account.balance -= amount;
                    cout << "Withdrawal successful!" << endl;
                    cout << "Amount withdrawn: $" << fixed << setprecision(2) << amount << endl;
                    cout << "New balance: $" << account.balance << endl;
                }
                break;
                
            case 3:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                if (amount <= 0)
                    cout << "Invalid amount! Amount must be greater than 0." << endl;
                else
                {
                    account.balance += amount;
                    cout << "Deposit successful!" << endl;
                    cout << "Amount deposited: $" << fixed << setprecision(2) << amount << endl;
                    cout << "New balance: $" << account.balance << endl;
                }
                break;
                
            case 4:
                cout << "Enter amount to transfer: $";
                cin >> transferAmount;
                if (transferAmount <= 0)
                    cout << "Invalid amount!" << endl;
                else if (transferAmount > account.balance)
                    cout << "Insufficient funds!" << endl;
                else
                {
                    account.balance -= transferAmount;
                    cout << "Transfer successful!" << endl;
                    cout << "Amount transferred: $" << fixed << setprecision(2) << transferAmount << endl;
                    cout << "New balance: $" << account.balance << endl;
                }
                break;
                
            case 5:
                cout << "Enter current PIN: ";
                cin >> enteredPin;
                if (enteredPin != pin)
                {
                    cout << "Incorrect PIN!" << endl;
                }
                else
                {
                    cout << "Enter new PIN: ";
                    cin >> pin;
                    cout << "PIN changed successfully!" << endl;
                }
                break;
                
            case 6:
                cout << "\nThank you for using ATM! Goodbye!" << endl;
                break;
                
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 6);
    
    return 0;
}

/*
Description:
A comprehensive ATM simulation with authentication, account management,
withdrawal, deposit, transfer, and PIN change functionalities.
*/