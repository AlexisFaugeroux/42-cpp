# CPP Module 07 - 42 School

## Overview
This module introduces templates in C++, allowing the creation of generic functions and classes.

## Exercises

### [ex00] Start with a few functions
Implementation of template functions for `swap`, `min`, and `max`.
- **Key concepts:** Function templates, type independent logic.

### [ex01] Iter
Implementation of a template function `iter` that applies a function to every element of an array.
- **Key concepts:** Templates with multiple parameters, function pointers in templates.

### [ex02] Array
Implementation of a template class `Array` that mimics the behavior of a standard array but with bounds checking.
- **Key concepts:** Class templates, subscript operator overloading, dynamic memory management in templates.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./template_test
```
