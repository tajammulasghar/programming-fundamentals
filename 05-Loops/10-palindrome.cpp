#include <iostream>
using namespace std;

int main()
{
    int num = 121;
    int original = num;
    int reversed = 0;
    
    cout << "Palindrome Check" << endl;
    cout << "Number: " << num << endl << endl;
    
    while (num > 0)
    {
        int digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }
    
    if (original == reversed)
        cout << original << " is a palindrome!" << endl;
    else
        cout << original << " is not a palindrome!" << endl;
    
    return 0;
}

/*
Description:
This program uses a loop to reverse a number and check if
it is a palindrome (reads the same forwards and backwards).
*/