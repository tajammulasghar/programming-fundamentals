#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    cout << "Append to File" << endl;
    
    ofstream outFile("data.txt", ios::app);
    
    if (outFile.is_open())
    {
        outFile << "Additional line appended to file!\n";
        outFile << "This is a new entry.\n";
        outFile.close();
        cout << "Data appended successfully!" << endl;
    }
    else
    {
        cout << "Unable to open file" << endl;
    }
    
    return 0;
}

/*
Description:
This program demonstrates appending data to an existing file
using ios::app flag.
*/