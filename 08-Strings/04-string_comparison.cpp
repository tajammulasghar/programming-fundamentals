#include <iostream>
using namespace std;

int main()
{
    cout << "String Comparison" << endl;
    
    string str1 = "Apple";
    string str2 = "Apple";
    string str3 = "Banana";
    
    cout << "str1: " << str1 << endl;
    cout << "str2: " << str2 << endl;
    cout << "str3: " << str3 << endl << endl;
    
    if (str1 == str2)
        cout << "str1 and str2 are equal" << endl;
    
    if (str1 != str3)
        cout << "str1 and str3 are not equal" << endl;
    
    return 0;
}

/*
Description:
This program demonstrates comparing strings using == and != operators.
*/