#include <iostream>
using namespace std;

int main()
{
    cout << "Number Pattern" << endl;
    
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program uses nested loops to create a number pattern
where each line contains numbers from 1 to that line number.
*/