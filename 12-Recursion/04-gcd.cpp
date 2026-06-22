#include <iostream>
using namespace std;

int gcd(int a, int b)
{
    if (b == 0)
        return a;
    else
        return gcd(b, a % b);
}

int main()
{
    cout << "GCD using Recursion" << endl;
    
    cout << "GCD of 48 and 18: " << gcd(48, 18) << endl;
    cout << "GCD of 100 and 50: " << gcd(100, 50) << endl;
    
    return 0;
}

/*
Description:
This program finds the Greatest Common Divisor (GCD) of two numbers
using Euclidean algorithm with recursion.
*/