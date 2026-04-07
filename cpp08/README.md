# CPP Module 08 - 42 School

## Overview
This module focuses on the Standard Template Library (STL), specifically containers, algorithms, and iterators.

## Exercises

### [ex00] Easyfind
Implementing a template function `easyfind` that finds the first occurrence of an integer in a container of integers.
- **Key concepts:** STL algorithms (`std::find`), STL containers.

### [ex01] Span
A class that can store a maximum number of integers and find the shortest and longest span between them.
- **Key concepts:** STL containers (`std::vector`), exception handling, algorithms.

### [ex02] Mutated abomination
Creating a `MutantStack` class that makes the `std::stack` container iterable by exposing its underlying container's iterators.
- **Key concepts:** STL stack, iterators, container adapters.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./easyfind
```
