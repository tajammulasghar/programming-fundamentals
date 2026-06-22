#include <iostream>
using namespace std;

int main()
{
    cout << "Palindrome String" << endl;
    
    string str = "racecar";
    string reversed = "";
    
    cout << "String: " << str << endl;
    
    for (int i = str.length() - 1; i >= 0; i--)
        reversed += str[i];
    
    if (str == reversed)
        cout << str << " is a palindrome!" << endl;
    else
        cout << str << " is not a palindrome!" << endl;
    
    return 0;
}

/*
Description:
This program checks if a string is a palindrome by comparing
the original string with its reverse.
*/