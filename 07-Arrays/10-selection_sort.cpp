#include <iostream>
using namespace std;

int main()
{
    cout << "Selection Sort" << endl;
    
    int arr[5] = {50, 30, 40, 10, 20};
    
    for (int i = 0; i < 5; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < 5; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    
    cout << "Sorted array: ";
    for (int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << endl;
    
    return 0;
}

/*
Description:
This program sorts an array using selection sort algorithm.
It finds minimum element and places it at the beginning.
*/