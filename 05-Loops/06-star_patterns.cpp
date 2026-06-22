#include <iostream>
using namespace std;

int main()
{
    cout << "Star Pattern" << endl;
    
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program uses nested loops to create a star pattern
that increases by one star on each line.
*/