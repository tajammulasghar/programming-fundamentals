#include <iostream>
using namespace std;

int main()
{
    cout << "Perfect Number" << endl;
    
    int num = 28;
    int sum = 0;
    
    cout << "Number: " << num << endl;
    cout << "Divisors (excluding itself): ";
    
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            cout << i << " ";
            sum += i;
        }
    }
    
    cout << endl << "Sum: " << sum << endl;
    if (sum == num)
        cout << num << " is a Perfect Number" << endl;
    else
        cout << num << " is not a Perfect Number" << endl;
    
    return 0;
}

/*
Description:
This program checks if a number is perfect.
A perfect number equals the sum of its proper divisors.
Example: 28 = 1 + 2 + 4 + 7 + 14
*/