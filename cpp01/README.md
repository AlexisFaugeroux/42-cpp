# CPP Module 01 - 42 School

## Overview
This module focuses on memory allocation, pointers to members, references, and the use of the `switch` statement in C++. It explores the differences between stack and heap allocation and how to manage object lifetimes.

## Exercises

### [ex00] BraiiiiiiinnnzzzZ
Implementation of a `Zombie` class and understanding when to allocate objects on the stack vs. the heap.
- **Key concepts:** `new`, `delete`, stack vs heap allocation, destructors.

### [ex01] Moar brainz!
Creating a horde of zombies in a single allocation.
- **Key concepts:** Array allocation with `new[]`, multiple object initialization.

### [ex02] HI THIS IS BRAIN
A simple exercise to understand the difference between a string, a pointer to a string, and a reference to a string.
- **Key concepts:** Pointers, references, memory addresses.

### [ex03] Unnecessary violence
Implementing a `Weapon` class and two `Human` classes (`HumanA` and `HumanB`) to demonstrate when to use references vs. pointers for member variables.
- **Key concepts:** References vs pointers as class members, constant references.

### [ex04] Sed is for losers
A program that takes a filename and two strings, and creates a new file with all occurrences of the first string replaced by the second.
- **Key concepts:** File streams (`ifstream`, `ofstream`), string manipulation, error handling.

### [ex05] Harl 2.0
Automating a series of complaints from "Harl" using pointers to member functions.
- **Key concepts:** Pointers to member functions, avoiding large if/else if/else structures.

### [ex06] Harl filter
Filtering Harl's complaints based on a minimum level using a switch statement.
- **Key concepts:** `switch` statement, fall-through behavior.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./zombie
```
