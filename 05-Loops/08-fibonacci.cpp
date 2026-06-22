#include <iostream>
using namespace std;

int main()
{
    cout << "Fibonacci Series (First 10 terms)" << endl;
    
    int a = 0, b = 1, c;
    cout << a << " " << b << " ";
    
    for (int i = 2; i < 10; i++)
    {
        c = a + b;
        cout << c << " ";
        a = b;
        b = c;
    }
    cout << endl;
    
    return 0;
}

/*
Description:
This program uses a loop to generate and print the Fibonacci series
where each number is the sum of the two preceding numbers.
*/