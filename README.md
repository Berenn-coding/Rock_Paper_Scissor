# Rock Paper Scissors Game

## About the Project

This is a simple Rock Paper Scissors game written in C. The player chooses rock, paper, or scissors and plays against the computer. The computer makes a random choice, and the program determines the winner.

## How to Play

- `r` for Rock
- `p` for Paper
- `s` for Scissors

The program displays both choices and tells the player whether they won, lost, or drew.

## Features

- Random computer choice
- Win, lose, and draw results
- Invalid input detection
- Simple terminal-based game

## Game Rules
- Rock beats scissors.
- Paper beats rock.
- Scissors beat paper.
- Identical choices result in a draw.
  
## How to Run

Compile the program:

`gcc main.c -o game`

Run the program:

`./game`

## Example Output

    Enter r for rock, p for paper, s for scissor: r

    YOU HAVE WON THE GAME!

    Your choice:r, Computer choice:s

## What I Learned

While developing this project, I practised:

- Functions
- Switch-case statements
- If-else statements
- Random number generation
- Logical operators
- User input and output

## Future Improvements

- Add an option to play again.
- Add a scoring system.
- Improve input validation.
