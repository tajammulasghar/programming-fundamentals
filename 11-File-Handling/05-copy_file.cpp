#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "Copy File" << endl;
    
    ifstream sourceFile("source.txt");
    ofstream destFile("destination.txt");
    string line;
    
    if (sourceFile.is_open() && destFile.is_open())
    {
        while (getline(sourceFile, line))
        {
            destFile << line << endl;
        }
        sourceFile.close();
        destFile.close();
        cout << "File copied successfully!" << endl;
    }
    else
    {
        cout << "Unable to open files" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates copying contents from one file
to another file.
*/