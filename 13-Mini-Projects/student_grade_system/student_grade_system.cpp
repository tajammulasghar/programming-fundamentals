#include <iostream>
#include <iomanip>
using namespace std;

struct Student
{
    int rollNo;
    string name;
    float marks;
    char grade;
};

char getGrade(float marks)
{
    if (marks >= 90) return 'A';
    else if (marks >= 80) return 'B';
    else if (marks >= 70) return 'C';
    else if (marks >= 60) return 'D';
    else return 'F';
}

string getGradeDescription(char grade)
{
    switch (grade)
    {
        case 'A': return "Excellent";
        case 'B': return "Good";
        case 'C': return "Average";
        case 'D': return "Below Average";
        case 'F': return "Fail";
        default: return "Unknown";
    }
}

int main()
{
    cout << "====== Student Grade Management System ======" << endl << endl;
    
    int numStudents;
    cout << "Enter number of students: ";
    cin >> numStudents;
    
    if (numStudents <= 0 || numStudents > 50)
    {
        cout << "Invalid number of students! Please enter between 1 and 50." << endl;
        return 1;
    }
    
    Student *students = new Student[numStudents];
    float totalMarks = 0;
    
    cout << endl;
    for (int i = 0; i < numStudents; i++)
    {
        cout << "--- Student " << (i+1) << " ---" << endl;
        cout << "Roll No: ";
        cin >> students[i].rollNo;
        cin.ignore();
        cout << "Name: ";
        getline(cin, students[i].name);
        cout << "Marks (0-100): ";
        cin >> students[i].marks;
        
        if (students[i].marks < 0 || students[i].marks > 100)
        {
            cout << "Invalid marks! Setting to 0." << endl;
            students[i].marks = 0;
        }
        
        students[i].grade = getGrade(students[i].marks);
        totalMarks += students[i].marks;
        cout << endl;
    }
    
    cout << "\n===== Student Report =====\n" << endl;
    cout << left << setw(10) << "Roll No" << setw(15) << "Name" << setw(8) << "Marks" << setw(8) << "Grade" << "Status" << endl;
    cout << "--------------------------------------------------------------" << endl;
    
    for (int i = 0; i < numStudents; i++)
    {
        cout << left << setw(10) << students[i].rollNo
             << setw(15) << students[i].name
             << setw(8) << fixed << setprecision(2) << students[i].marks
             << setw(8) << students[i].grade
             << getGradeDescription(students[i].grade) << endl;
    }
    
    float averageMarks = totalMarks / numStudents;
    cout << "\n--------------------------------------------------------------" << endl;
    cout << "Average Marks: " << fixed << setprecision(2) << averageMarks << endl;
    cout << "Highest Grade Possible: A (90+)" << endl;
    cout << "Passing Grade: D (60+)" << endl;
    
    delete[] students;
    
    return 0;
}

/*
Description:
A comprehensive student grade management system that stores student information,
calculates grades with descriptions, validates input, and provides statistical analysis.
*/