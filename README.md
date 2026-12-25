# Guess the Number (C)

A command-line number guessing game written in C. The program generates a random secret number between `0` and `20`, validates player input, and provides real-time hints until the player guesses the exact number.

## Features
* **Random Number Generation:** Uses `srand(time(0))` and modulo wrapping (`% 21`) to pick a fresh secret number between `0` and `20` on every run.
* **Input Validation:** Rejects numbers outside the `0–20` range immediately before comparing.
* **Interactive Hints:** Guides the player with `"Too low!"` or `"Too high!"` feedback until they win.

## How to Compile and Run

Make sure you have GCC installed, then run:

```bash
gcc numberGuess.c -o numberGuess
./numberGuess
