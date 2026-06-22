#include <iostream>
#include <fstream>
using namespace std;

struct Student
{
    int rollNo;
    string name;
    float marks;
};

int main()
{
    cout << "Student Database" << endl;
    
    Student students[2] = {
        {101, "John", 85.5},
        {102, "Jane", 92.0}
    };
    
    ofstream outFile("students.txt");
    if (outFile.is_open())
    {
        for (int i = 0; i < 2; i++)
        {
            outFile << students[i].rollNo << " "
                    << students[i].name << " "
                    << students[i].marks << endl;
        }
        outFile.close();
        cout << "Student database saved!" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates storing structure data in a file
to create a simple student database.
*/