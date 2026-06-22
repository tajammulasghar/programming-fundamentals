#include <iostream>
using namespace std;

int main()
{
    int num = 10;
    
    cout << "Assignment Operators" << endl;
    cout << "Initial num = " << num << endl << endl;
    
    num += 5;
    cout << "After num += 5: " << num << endl;
    
    num -= 3;
    cout << "After num -= 3: " << num << endl;
    
    num *= 2;
    cout << "After num *= 2: " << num << endl;
    
    num /= 4;
    cout << "After num /= 4: " << num << endl;
    
    return 0;
}

/*
Description:
This program demonstrates assignment operators: =, +=, -=, *=, /=.
These operators assign values and perform operations simultaneously.
*/