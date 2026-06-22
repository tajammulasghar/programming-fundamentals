#include <iostream>
using namespace std;

int main()
{
    cout << "Leap Year Check" << endl;
    
    int year = 2024;
    
    cout << "Year: " << year << endl;
    
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        cout << year << " is a Leap Year" << endl;
    else
        cout << year << " is not a Leap Year" << endl;
    
    return 0;
}

/*
Description:
This program checks whether a given year is a leap year.
A year is leap if divisible by 4, except century years
which must be divisible by 400.
*/