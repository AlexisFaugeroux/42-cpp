# CPP Module 09 - 42 School

## Overview
This module is a deep dive into STL containers and algorithms, with a focus on selecting the most appropriate container for specific problems and implementing more complex algorithms.

## Exercises

### [ex00] Bitcoin Exchange
A program that outputs the value of a certain amount of bitcoin on a certain date using a CSV database.
- **Key concepts:** `std::map`, file parsing, date handling.

### [ex01] Reverse Polish Notation
A program that evaluates an RPN expression provided as a string.
- **Key concepts:** `std::stack`, expression parsing.

### [ex02] PmergeMe
A program that sorts a sequence of positive integers using the Ford-Johnson algorithm (merge-insertion sort) with two different containers.
- **Key concepts:** `std::vector`, `std::deque`, Ford-Johnson algorithm, performance comparison.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./btc input.txt
```
