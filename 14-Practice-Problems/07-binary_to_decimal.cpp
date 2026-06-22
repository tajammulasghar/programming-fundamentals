#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    cout << "Binary to Decimal" << endl;
    
    string binary = "1101";
    int decimal = 0;
    int power = 0;
    
    cout << "Binary: " << binary << endl;
    
    for (int i = binary.length() - 1; i >= 0; i--)
    {
        if (binary[i] == '1')
            decimal += pow(2, power);
        power++;
    }
    
    cout << "Decimal: " << decimal << endl;
    
    return 0;
}

/*
Description:
This program converts a binary number (as string) to its
decimal equivalent.
*/