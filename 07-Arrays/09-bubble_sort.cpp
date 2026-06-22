#include <iostream>
using namespace std;

int main()
{
    cout << "Bubble Sort" << endl;
    
    int arr[5] = {50, 30, 40, 10, 20};
    
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    
    cout << "Sorted array: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << endl;
    
    return 0;
}

/*
Description:
This program sorts an array using bubble sort algorithm.
It repeatedly swaps adjacent elements if they are in wrong order.
*/