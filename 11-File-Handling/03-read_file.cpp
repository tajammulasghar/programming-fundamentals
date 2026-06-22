#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "Read File" << endl;
    
    ifstream inFile("data.txt");
    string line;
    
    if (inFile.is_open())
    {
        cout << "File contents:" << endl;
        while (getline(inFile, line))
        {
            cout << line << endl;
        }
        inFile.close();
    }
    else
    {
        cout << "Unable to open file" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates reading data from a file
line by line using getline().
*/