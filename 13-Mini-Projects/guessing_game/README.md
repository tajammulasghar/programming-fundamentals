# Number Guessing Game

## Project Description
An interactive guessing game where players try to guess a randomly generated number between 1 and 100 within a limited number of attempts. The game provides hints and feedback based on the player's guesses.

## Features
- **Random Number Generation**: Each game has a different secret number
- **Limited Attempts**: Player has 10 attempts to find the number
- **Helpful Hints**: "Too high" and "Too low" feedback
- **Attempt Counter**: Displays remaining attempts
- **Input Validation**: Ensures guesses are within valid range
- **Performance Rating**: Scores player performance based on attempts
- **Game Over Detection**: Reveals the number if player fails

## How to Run
```bash
g++ guessing_game.cpp -o guessing_game
./guessing_game
```

## Usage Example
```
====== Number Guessing Game ======

I have a number between 1 and 100.
Try to guess it! You have 10 attempts.

Attempt 1/10 - Enter your guess: 50
Too low! Remaining attempts: 9
Attempt 2/10 - Enter your guess: 75
Too high! Remaining attempts: 8
Attempt 3/10 - Enter your guess: 62

*** Correct! You guessed it in 3 attempt(s)! ***
Amazing! You're a master guesser!
```

## Concepts Covered
- Random number generation with `srand()` and `rand()`
- While loops with conditions
- Input validation
- Conditional statements
- Game logic implementation
- String output formatting

## Improvements Made
- Added attempt limit (10 attempts)
- Input validation for out-of-range numbers
- Performance rating system
- Better user feedback and attempt tracking
- Clear game over messages