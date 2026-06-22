#include <iostream>
using namespace std;

int power(int base, int exp)
{
    if (exp == 0)
        return 1;
    else
        return base * power(base, exp - 1);
}

int main()
{
    cout << "Power using Recursion" << endl;
    
    cout << "2^3 = " << power(2, 3) << endl;
    cout << "2^5 = " << power(2, 5) << endl;
    cout << "3^4 = " << power(3, 4) << endl;
    
    return 0;
}

/*
Description:
This program calculates power (base^exponent) using recursion.
*/