#include <iostream>
using namespace std;

int factorial(int n)
{
    if (n <= 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main()
{
    cout << "Factorial using Recursion" << endl;
    
    cout << "Factorial of 5: " << factorial(5) << endl;
    cout << "Factorial of 6: " << factorial(6) << endl;
    
    return 0;
}

/*
Description:
This program calculates factorial using recursion.
Factorial of n = n * (n-1) * (n-2) * ... * 1
*/