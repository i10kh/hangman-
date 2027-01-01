# Hangman in C++

A single-player Hangman game that runs in the terminal. The computer picks a random 14-letter word from `words.txt`, and you guess it one letter at a time.

## Features

- Random 14-letter secret word loaded automatically from `words.txt`
- ASCII art drawing that grows with each wrong guess
- List of incorrect guesses shown every turn
- Reveals the secret word when the game ends (win or lose)
- Standard C++ only, with no external libraries

## Files

| File | Purpose |
| --- | --- |
| `main.cpp` | Calls the random word loader and runs the game loop |
| `usrdefheader.h` | Functions for the greeting, random word selection, drawing, progress, and result |
| `words.txt` | List of lowercase 14-letter words the computer chooses from |

## How to Run

You need a C++ compiler such as `g++` (MinGW on Windows). Make sure `words.txt` is in the same folder as `main.cpp` and the compiled executable.

```bash
g++ main.cpp -o hangman
./hangman
