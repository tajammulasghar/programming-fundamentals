#include <iostream>
#include <iomanip>
using namespace std;

void displayMenu()
{
    cout << "\n=== Calculator Menu ===" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Modulus" << endl;
    cout << "6. Exit" << endl;
}

int main()
{
    cout << "====== Simple Calculator ======" << endl;
    
    int choice;
    double a, b;
    
    do
    {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        
        if (choice == 6)
        {
            cout << "Thank you for using Calculator!" << endl;
            break;
        }
        
        if (choice < 1 || choice > 6)
        {
            cout << "Invalid choice! Please try again." << endl;
            continue;
        }
        
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;
        
        double result = 0;
        bool validOperation = true;
        
        switch (choice)
        {
            case 1:
                result = a + b;
                cout << a << " + " << b << " = " << fixed << setprecision(2) << result << endl;
                break;
            case 2:
                result = a - b;
                cout << a << " - " << b << " = " << fixed << setprecision(2) << result << endl;
                break;
            case 3:
                result = a * b;
                cout << a << " * " << b << " = " << fixed << setprecision(2) << result << endl;
                break;
            case 4:
                if (b == 0)
                {
                    cout << "Error: Cannot divide by zero!" << endl;
                    validOperation = false;
                }
                else
                {
                    result = a / b;
                    cout << a << " / " << b << " = " << fixed << setprecision(2) << result << endl;
                }
                break;
            case 5:
                if ((int)b == 0)
                {
                    cout << "Error: Cannot calculate modulus with zero!" << endl;
                    validOperation = false;
                }
                else
                {
                    cout << (int)a << " % " << (int)b << " = " << ((int)a % (int)b) << endl;
                }
                break;
        }
    } while (true);
    
    return 0;
}

/*
Description:
An interactive calculator that performs multiple arithmetic operations
including addition, subtraction, multiplication, division, and modulus.
It includes error handling for division by zero and menu-based selection.
*/