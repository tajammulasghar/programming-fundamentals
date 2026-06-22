#include <iostream>
using namespace std;

void increment(int &num)
{
    num++;
    cout << "Inside function: " << num << endl;
}

int main()
{
    cout << "Pass by Reference" << endl << endl;
    int x = 10;
    cout << "Before function call: " << x << endl;
    increment(x);
    cout << "After function call: " << x << endl;
    
    return 0;
}

/*
Description:
This program demonstrates pass by reference using the & symbol.
Changes made inside the function affect the original variable.
*/