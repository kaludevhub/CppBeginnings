# CppBeginnings

A beginner-friendly C++ project by Kalu.

## Table of Contents
- [Project Overview](#project-overview)
- [Features](#features)
- [File Structure](#file-structure)
- [Getting Started](#getting-started)
- [About the Author](#about-the-author)
- [License](#license)

---

## Project Overview

This project mirrors my PythonBeginnings repo, now in C++. It includes a calculator and a guessing game to reinforce logic, input handling, and control flow.

---

## Features

### calculator.cpp
- Supports basic arithmetic operations: addition, subtraction, multiplication, division
- Validates operator input and prompts again if invalid
- Validates numeric input and handles non-numeric entries
- Prevents division by zero with re-entry prompt
- Includes replay feature to perform multiple calculations in one session

---
### guess_game.cpp
- Offers three difficulty levels: Easy (1–10), Intermediate (1–100), Hard (1–1000)
- Random number generation with replay option
- Tracks remaining attempts ("guesses left") and provides feedback on guesses
- Validates difficulty input and handles invalid entries
- Includes replay feature to perform multiple calculations in one session
---

### hello.cpp
- Simple program that prints a welcome message
- Serves as a basic introduction to C++ syntax and output

---

## File Structure

| File                    | Description                                                                 |
|-------------------------|-----------------------------------------------------------------------------|
| `simple_calculator.cpp` | C++ calculator with input validation, replay logic, and error handling      |
| `hello.cpp`             | Basic C++ program that prints a welcome message                             |
| `guess_number_game.cpp` | Number guessing game with difficulty levels, replay feature, and feedback   |
| `README.md`             | Project documentation with features, file descriptions, and usage guide     |

---

## Getting Started

To compile and run:
```bash
g++ simple_calculator.cpp -o simple_calculator
./simple_calculator

g++ guess_number_game.cpp -o guess_number_game
./guess_number_game
```
---
## About the Author

Hi, Onyedikachi Kalu here, an engineer with a passion for electronics, embedded systems, software development, and artificial intelligence.

Follow my journey on [GitHub](https://github.com/kaludevhub) as I code, engineer, and innovate, one project at a time.

---
## License

This project is open-source and available under the MIT License.