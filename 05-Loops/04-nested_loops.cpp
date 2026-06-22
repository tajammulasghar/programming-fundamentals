#include <iostream>
using namespace std;

int main()
{
    cout << "Nested Loops Example" << endl;
    cout << "Printing a 3x3 grid:" << endl;
    
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << "(" << i << "," << j << ") ";
        }
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates nested loops where one loop is
placed inside another loop.
*/