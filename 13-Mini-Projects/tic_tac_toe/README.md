# Tic Tac Toe Game

## Project Description
A fully functional two-player Tic Tac Toe game with complete win detection, draw conditions, proper move validation, and a professional board display.

## Features
- **Two Player Mode**: Players X and O take turns
- **Win Detection**: Checks for winning combinations (rows, columns, diagonals)
- **Draw Detection**: Identifies when the game ends in a draw
- **Board Display**: Clear, numbered board with position indicators
- **Move Validation**: Prevents invalid moves and occupied positions
- **Move Counter**: Tracks the number of moves made
- **Game Status**: Clear indication of game winner or draw

## How to Run
```bash
g++ tic_tac_toe.cpp -o tic_tac_toe
./tic_tac_toe
```

## Usage Example
```
====== Tic Tac Toe Game ======

Tic Tac Toe - 2 Player Game
Player 1: X | Player 2: O
Enter position (1-9) to place your mark
Board positions:
     1   2   3
     4   5   6
     7   8   9

     1   2   3
   -----------
1 |  1 | 2 | 3
   -----------
2 |  4 | X | 6
   -----------
3 |  7 | 8 | 9
   -----------

... (continue playing) ...

*** Player X Wins! ***

Thanks for playing Tic Tac Toe!
```

## Winning Conditions
- **Rows**: All three positions in a row have the same player's mark
- **Columns**: All three positions in a column have the same player's mark
- **Diagonals**: All three positions on either diagonal have the same player's mark
- **Draw**: All 9 positions filled with no winner

## Concepts Covered
- 2D arrays for board representation
- Game logic and win detection
- Function design (checkWin, displayBoard)
- Input validation
- Game state management
- Loop control
- Conditional logic
- Position calculation from linear input

## Improvements Made
- Complete win detection algorithm (rows, columns, diagonals)
- Draw condition handling
- Professional board display with position numbers
- Better move validation
- Clear game status messages
- Move counter
- Function-based code organization
- Enhanced user instructions