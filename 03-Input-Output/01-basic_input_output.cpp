#include <iostream>
using namespace std;

int main()
{
    int num;
    string name;
    
    cout << "Enter your name: ";
    cin >> name;
    
    cout << "Enter a number: ";
    cin >> num;
    
    cout << "\nHello, " << name << "!" << endl;
    cout << "You entered the number: " << num << endl;
    
    return 0;
}

/*
Description:
This program demonstrates basic input/output using cin and cout.
cin reads input from the user, cout displays output to the console.
*/