# CPP Module 03 - 42 School

## Overview
This module focuses on inheritance in C++. It explores how classes can inherit properties and behaviors from other classes, and the implications of multiple inheritance and the "diamond problem".

## Exercises

### [ex00] Aaaaand... OPEN!
Implementation of a base class `ClapTrap` with basic attributes and functions.
- **Key concepts:** Basic class structure, member functions, state management.

### [ex01] Serena, my love!
Creating a `ScavTrap` class that inherits from `ClapTrap`.
- **Key concepts:** Public inheritance, constructor/destructor chaining, overriding member functions.

### [ex02] Repetitive work
Creating a `FragTrap` class that also inherits from `ClapTrap`.
- **Key concepts:** Reusing base class functionality in different derived classes.

### [ex03] Now it’s weird!
Implementation of a `DiamondTrap` class that inherits from both `ScavTrap` and `FragTrap`.
- **Key concepts:** Multiple inheritance, the diamond problem, `virtual` inheritance.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./claptrap
```
