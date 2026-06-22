#include <iostream>
using namespace std;

int main()
{
    cout << "Array Sum" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    
    for (int i = 0; i < 5; i++)
    {
        sum += arr[i];
    }
    
    cout << "Array elements: 10 20 30 40 50" << endl;
    cout << "Sum of array: " << sum << endl;
    
    return 0;
}

/*
Description:
This program finds the sum of all elements in an array
by iterating through each element.
*/