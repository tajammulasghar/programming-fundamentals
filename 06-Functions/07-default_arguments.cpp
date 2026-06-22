#include <iostream>
using namespace std;

void printMessage(string message = "Hello, World!")
{
    cout << message << endl;
}

int main()
{
    cout << "Default Arguments" << endl << endl;
    printMessage();
    printMessage("Custom message");
    printMessage("Another message");
    
    return 0;
}

/*
Description:
This program demonstrates default arguments in functions.
If no argument is provided, the default value is used.
*/