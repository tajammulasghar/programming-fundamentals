#include <iostream>
using namespace std;

int main()
{
    cout << "Even or Odd" << endl;
    
    int num = 15;
    
    cout << "Enter a number: ";
    cout << "Using example: " << num << endl;
    
    if (num % 2 == 0)
        cout << num << " is Even" << endl;
    else
        cout << num << " is Odd" << endl;
    
    return 0;
}

/*
Description:
This program checks whether a number is even or odd
using the modulus operator.
*/