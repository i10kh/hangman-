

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
```

In Windows PowerShell, run `.\hangman` instead.

## How to Play

1. Start the program — a random 14-letter word is chosen automatically.
2. Guess one lowercase letter at a time.
3. Reveal the whole word before the drawing is complete to win. Six wrong guesses and the game is over.

## Limitations

- Guesses are case-sensitive (use lowercase letters).
- Only single words with exact length 14 are loaded from `words.txt`.
- Running the executable from a different directory than `words.txt` will trigger a file-not-found error.

## What I Practised

File I/O (`<fstream>`), random number generation (`<cstdlib>`, `<ctime>`), loops, strings, vectors, functions, and header files.

## Credits

Based on [codingcleverly/hangman_game](https://github.com/codingcleverly/hangman_game).
