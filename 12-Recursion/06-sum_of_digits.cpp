#include <iostream>
using namespace std;

int sumOfDigits(int num)
{
    if (num == 0)
        return 0;
    else
        return (num % 10) + sumOfDigits(num / 10);
}

int main()
{
    cout << "Sum of Digits using Recursion" << endl;
    
    int num = 12345;
    cout << "Sum of digits of " << num << ": " << sumOfDigits(num) << endl;
    
    num = 9876;
    cout << "Sum of digits of " << num << ": " << sumOfDigits(num) << endl;
    
    return 0;
}

/*
Description:
This program calculates the sum of digits of a number
using recursion.
*/