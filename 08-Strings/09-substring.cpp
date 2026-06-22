#include <iostream>
using namespace std;

int main()
{
    cout << "Substring" << endl;
    
    string str = "Programming";
    
    cout << "Original string: " << str << endl << endl;
    
    cout << "Substring from position 0, length 4: " << str.substr(0, 4) << endl;
    cout << "Substring from position 3, length 4: " << str.substr(3, 4) << endl;
    cout << "Substring from position 7 to end: " << str.substr(7) << endl;
    
    return 0;
}

/*
Description:
This program demonstrates extracting substrings from a string
using the substr() function.
*/