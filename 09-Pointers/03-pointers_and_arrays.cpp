#include <iostream>
using namespace std;

int main()
{
    cout << "Pointers and Arrays" << endl;
    
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = arr;
    
    cout << "Accessing array using pointers:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "arr[" << i << "] = " << *(ptr + i) << endl;
    }
    
    return 0;
}

/*
Description:
This program shows how pointers can be used to access array elements.
Array name itself acts as a pointer to the first element.
*/