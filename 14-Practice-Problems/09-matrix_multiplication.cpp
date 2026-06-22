#include <iostream>
using namespace std;

int main()
{
    cout << "Matrix Multiplication" << endl;
    
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int result[2][2] = {0};
    
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            for (int k = 0; k < 2; k++)
                result[i][j] += a[i][k] * b[k][j];
    
    cout << "Matrix A:" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
    
    cout << "\nMatrix B:" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            cout << b[i][j] << " ";
        cout << endl;
    }
    
    cout << "\nResult (A * B):" << endl;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
            cout << result[i][j] << " ";
        cout << endl;
    }
    
    return 0;
}

/*
Description:
This program multiplies two 2x2 matrices and displays the result.
*/