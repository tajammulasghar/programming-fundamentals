#include <iostream>
using namespace std;

int main()
{
    cout << "Prime Numbers from 1 to 20" << endl;
    
    for (int num = 2; num <= 20; num++)
    {
        bool isPrime = true;
        for (int i = 2; i < num; i++)
        {
            if (num % i == 0)
            {
                isPrime = false;
                break;
            }
        }
        
        if (isPrime)
            cout << num << " ";
    }
    cout << endl;
    
    return 0;
}

/*
Description:
This program uses loops to find and print all prime numbers
from 1 to 20.
*/