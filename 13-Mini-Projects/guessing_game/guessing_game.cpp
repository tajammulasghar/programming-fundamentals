#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    cout << "====== Number Guessing Game ======" << endl << endl;
    
    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;
    const int MAX_ATTEMPTS = 10;
    
    cout << "I have a number between 1 and 100." << endl;
    cout << "Try to guess it! You have " << MAX_ATTEMPTS << " attempts." << endl << endl;
    
    while (attempts < MAX_ATTEMPTS)
    {
        cout << "Attempt " << (attempts + 1) << "/" << MAX_ATTEMPTS << " - Enter your guess: ";
        cin >> guess;
        
        if (guess < 1 || guess > 100)
        {
            cout << "Invalid input! Please enter a number between 1 and 100." << endl;
            continue;
        }
        
        attempts++;
        
        if (guess > secretNumber)
        {
            cout << "Too high! ";
            cout << "Remaining attempts: " << (MAX_ATTEMPTS - attempts) << endl;
        }
        else if (guess < secretNumber)
        {
            cout << "Too low! ";
            cout << "Remaining attempts: " << (MAX_ATTEMPTS - attempts) << endl;
        }
        else
        {
            cout << "\n*** Correct! You guessed it in " << attempts << " attempt(s)! ***" << endl;
            
            if (attempts <= 3)
                cout << "Amazing! You're a master guesser!" << endl;
            else if (attempts <= 6)
                cout << "Good job! You did well!" << endl;
            else
                cout << "Not bad! Better luck next time!" << endl;
            
            break;
        }
    }
    
    if (attempts == MAX_ATTEMPTS && guess != secretNumber)
    {
        cout << "\nGame Over! You've used all " << MAX_ATTEMPTS << " attempts." << endl;
        cout << "The correct number was: " << secretNumber << endl;
    }
    
    return 0;
}

/*
Description:
An interactive number guessing game with limited attempts.
The player receives hints (too high/too low) and a score based on performance.
*/