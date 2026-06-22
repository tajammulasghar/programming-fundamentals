#include <iostream>
using namespace std;

int main()
{
    string fullName;
    string address;
    
    cout << "Enter your full name: ";
    getline(cin, fullName);
    
    cout << "Enter your address: ";
    getline(cin, address);
    
    cout << "\nName: " << fullName << endl;
    cout << "Address: " << address << endl;
    
    return 0;
}

/*
Description:
This program demonstrates getline() function which reads entire
lines including spaces, unlike cin which stops at spaces.
*/