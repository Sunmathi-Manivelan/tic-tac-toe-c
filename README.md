# Tic-Tac-Toe in C

A two-player, console-based Tic-Tac-Toe game developed in C. The project applies core programming concepts, including two-dimensional arrays, loops, functions, and input validation.

## Features
- Turn-based gameplay for two players (O and X)
- 3x3 game board represented using a 2-D array
- Validation for out-of-range and already occupied positions
- Automatic detection of wins (rows, columns, diagonals) and draws
- Board display refreshed after every move

## Technologies Used
- Language: C
- Concepts: 2-D arrays, loops, functions, conditional statements

## How to Run
1. Clone or download this repository.
2. Compile the program:

       gcc tic_tac_toe_2darray.c -o tictactoe

3. Run the executable:

       ./tictactoe

Note: On Windows, replace system("clear") with system("cls").

## How to Play
Players enter a position from 1 to 9 to place their mark:

     1 | 2 | 3
    -----------
     4 | 5 | 6
    -----------
     7 | 8 | 9

The first player to align three marks in a row, column, or diagonal wins. If all nine positions are filled with no winner, the game ends in a draw.
