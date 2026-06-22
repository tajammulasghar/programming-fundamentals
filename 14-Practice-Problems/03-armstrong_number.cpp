#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    cout << "Armstrong Number" << endl;
    
    int num = 153;
    int original = num;
    int sum = 0;
    int digits = 0;
    
    int temp = num;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    
    temp = num;
    while (temp != 0)
    {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }
    
    cout << "Number: " << num << endl;
    if (sum == original)
        cout << num << " is an Armstrong Number" << endl;
    else
        cout << num << " is not an Armstrong Number" << endl;
    
    return 0;
}

/*
Description:
This program checks if a number is an Armstrong number.
An Armstrong number is equal to the sum of its digits
each raised to the power of the number of digits.
*/