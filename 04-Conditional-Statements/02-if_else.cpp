#include <iostream>
using namespace std;

int main()
{
    int num = 15;
    
    cout << "If-Else Statement Example" << endl;
    cout << "Number: " << num << endl << endl;
    
    if (num % 2 == 0)
    {
        cout << "The number is even." << endl;
    }
    else
    {
        cout << "The number is odd." << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates the if-else statement which executes
one block if condition is true, otherwise executes another block.
*/