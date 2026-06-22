#include <iostream>
using namespace std;

void add(int a, int b)
{
    cout << "Sum of " << a << " and " << b << " is " << (a + b) << endl;
}

int main()
{
    cout << "Function with Parameters" << endl << endl;
    add(10, 20);
    add(5, 15);
    add(100, 50);
    
    return 0;
}

/*
Description:
This program demonstrates functions that accept parameters.
Parameters are values passed to the function.
*/