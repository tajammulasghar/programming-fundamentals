#include <iostream>
using namespace std;

int main()
{
    int num = 10;
    
    cout << "If Statement Example" << endl;
    cout << "Number: " << num << endl << endl;
    
    if (num > 0)
    {
        cout << "The number is positive." << endl;
    }
    
    if (num % 2 == 0)
    {
        cout << "The number is even." << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates the if statement used to execute
code only when a condition is true.
*/