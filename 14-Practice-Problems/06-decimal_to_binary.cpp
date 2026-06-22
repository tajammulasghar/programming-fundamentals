#include <iostream>
using namespace std;

int main()
{
    cout << "Decimal to Binary" << endl;
    
    int decimal = 13;
    string binary = "";
    
    cout << "Decimal: " << decimal << endl;
    
    while (decimal > 0)
    {
        binary = (decimal % 2 == 0 ? "0" : "1") + binary;
        decimal /= 2;
    }
    
    cout << "Binary: " << binary << endl;
    
    return 0;
}

/*
Description:
This program converts a decimal number to its binary equivalent.
*/