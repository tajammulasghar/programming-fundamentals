#include <iostream>
using namespace std;

int reverseNumber(int num, int reversed = 0)
{
    if (num == 0)
        return reversed;
    else
        return reverseNumber(num / 10, reversed * 10 + (num % 10));
}

int main()
{
    cout << "Reverse Number using Recursion" << endl;
    
    int num = 12345;
    cout << "Original: " << num << endl;
    cout << "Reversed: " << reverseNumber(num) << endl;
    
    num = 9876;
    cout << "\nOriginal: " << num << endl;
    cout << "Reversed: " << reverseNumber(num) << endl;
    
    return 0;
}

/*
Description:
This program reverses a number using recursion.
*/