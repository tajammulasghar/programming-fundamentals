#include <iostream>
using namespace std;

int main()
{
    cout << "Transpose Matrix" << endl;
    
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int transpose[3][2];
    
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            transpose[j][i] = matrix[i][j];
    
    cout << "Original Matrix (2x3):" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }
    
    cout << "\nTransposed Matrix (3x2):" << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
            cout << transpose[i][j] << " ";
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program finds the transpose of a matrix.
In transpose, rows become columns and columns become rows.
*/