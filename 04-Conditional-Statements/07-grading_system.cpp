#include <iostream>
using namespace std;

int main()
{
    int marks = 85;
    string grade;
    
    cout << "Student Grading System" << endl;
    cout << "Marks: " << marks << endl << endl;
    
    if (marks >= 90)
        grade = "A+";
    else if (marks >= 80)
        grade = "A";
    else if (marks >= 70)
        grade = "B";
    else if (marks >= 60)
        grade = "C";
    else if (marks >= 50)
        grade = "D";
    else
        grade = "F";
    
    cout << "Grade: " << grade << endl;
    
    return 0;
}

/*
Description:
This program demonstrates a grading system using if-else-if statements
to assign grades based on marks obtained.
*/