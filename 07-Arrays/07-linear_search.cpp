#include <iostream>
using namespace std;

int main()
{
    cout << "Linear Search" << endl;
    
    int arr[5] = {10, 20, 30, 40, 50};
    int search = 30;
    int found = -1;
    
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] == search)
        {
            found = i;
            break;
        }
    }
    
    if (found != -1)
        cout << search << " found at index " << found << endl;
    else
        cout << search << " not found in array" << endl;
    
    return 0;
}

/*
Description:
This program performs linear search to find an element in array.
It checks each element sequentially until found or array ends.
*/