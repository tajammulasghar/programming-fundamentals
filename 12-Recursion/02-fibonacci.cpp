#include <iostream>
using namespace std;

int fibonacci(int n)
{
    if (n <= 1)
        return n;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    cout << "Fibonacci using Recursion" << endl;
    
    for (int i = 0; i < 7; i++)
    {
        cout << "F(" << i << ") = " << fibonacci(i) << endl;
    }
    
    return 0;
}

/*
Description:
This program generates Fibonacci numbers using recursion.
Each Fibonacci number is the sum of the previous two numbers.
*/