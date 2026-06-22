#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float price = 19.5;
    int quantity = 5;
    float total = price * quantity;
    
    cout << "Item Details" << endl;
    cout << "Price: $" << fixed << setprecision(2) << price << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Total: $" << fixed << setprecision(2) << total << endl;
    
    return 0;
}

/*
Description:
This program demonstrates formatted output using setprecision and fixed.
These are used to control decimal places in floating-point numbers.
*/