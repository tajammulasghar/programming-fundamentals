#include <iostream>
using namespace std;

int main()
{
    int num = 5;
    
    cout << "Multiplication Table of " << num << endl << endl;
    
    for (int i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << (num * i) << endl;
    }
    
    return 0;
}

/*
Description:
This program uses a for loop to print the multiplication table
of a given number up to 10.
*/