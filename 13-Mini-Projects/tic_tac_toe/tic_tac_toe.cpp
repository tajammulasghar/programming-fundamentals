#include <iostream>
using namespace std;

void displayBoard(char board[3][3])
{
    cout << "\n     1   2   3" << endl;
    cout << "   -----------" << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << (i+1) << " |  " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << endl;
        cout << "   -----------" << endl;
    }
    cout << endl;
}

bool checkWin(char board[3][3], char player)
{
    // Check rows
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
    }
    
    // Check columns
    for (int j = 0; j < 3; j++)
    {
        if (board[0][j] == player && board[1][j] == player && board[2][j] == player)
            return true;
    }
    
    // Check diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;
    
    return false;
}

int main()
{
    cout << "====== Tic Tac Toe Game ======" << endl << endl;
    
    char board[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};
    char currentPlayer = 'X';
    int move;
    int moves = 0;
    bool gameWon = false;
    
    cout << "Tic Tac Toe - 2 Player Game" << endl;
    cout << "Player 1: X | Player 2: O" << endl;
    cout << "Enter position (1-9) to place your mark" << endl;
    cout << "Board positions:" << endl;
    cout << "     1   2   3" << endl;
    cout << "     4   5   6" << endl;
    cout << "     7   8   9" << endl;
    
    displayBoard(board);
    
    while (moves < 9 && !gameWon)
    {
        cout << "Player " << currentPlayer << " (Move " << (moves + 1) << "), enter your position: ";
        cin >> move;
        
        if (move < 1 || move > 9)
        {
            cout << "Invalid move! Enter 1-9." << endl;
            continue;
        }
        
        int row = (move - 1) / 3;
        int col = (move - 1) % 3;
        
        if (board[row][col] == 'X' || board[row][col] == 'O')
        {
            cout << "Position already occupied! Try another." << endl;
            continue;
        }
        
        board[row][col] = currentPlayer;
        moves++;
        displayBoard(board);
        
        if (checkWin(board, currentPlayer))
        {
            cout << "\n*** Player " << currentPlayer << " Wins! ***" << endl;
            gameWon = true;
        }
        else
        {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }
    
    if (!gameWon && moves == 9)
    {
        cout << "\nGame Over! It's a Draw!" << endl;
    }
    
    cout << "\nThanks for playing Tic Tac Toe!" << endl;
    
    return 0;
}

/*
Description:
A complete Tic Tac Toe game for two players with win detection,
draw condition, proper board display, and move validation.
*/