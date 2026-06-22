#include <iostream>
using namespace std;

int main()
{
    cout << "Reverse String" << endl;
    
    string original = "Hello";
    string reversed = "";
    
    cout << "Original string: " << original << endl;
    
    for (int i = original.length() - 1; i >= 0; i--)
    {
        reversed += original[i];
    }
    
    cout << "Reversed string: " << reversed << endl;
    
    return 0;
}

/*
Description:
This program reverses a string by iterating from the last character
to the first and building a new string.
*/