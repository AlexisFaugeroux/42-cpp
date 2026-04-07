# CPP Module 04 - 42 School

## Overview
This module covers subtype polymorphism, abstract classes, and interfaces in C++. It demonstrates how to use virtual functions to achieve dynamic binding and design flexible class hierarchies.

## Exercises

### [ex00] Polymorphism
A simple hierarchy of `Animal`, `Dog`, and `Cat` classes to demonstrate basic polymorphism.
- **Key concepts:** `virtual` functions, base class pointers to derived objects.

### [ex01] I don’t want to set the world on fire
Adding a `Brain` class to `Dog` and `Cat` to explore deep vs. shallow copying.
- **Key concepts:** Deep copy, composition, memory management in derived classes.

### [ex02] Abstract class
Modifying the `Animal` class to be abstract to prevent instantiation of generic animals.
- **Key concepts:** Pure virtual functions, abstract base classes.

### [ex03] Interface & recap
Implementation of a simple RPG-like inventory system using interfaces (`IMateriaSource`, `ICharacter`).
- **Key concepts:** Interfaces, complex object interactions, memory management of dynamic polymorphic objects.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./poly
```
