# CPP Module 02 - 42 School

## Overview
This module introduces Ad-hoc polymorphism, operator overloading, and the Orthodox Canonical Class Form. The main task is to implement a fixed-point number class.

## Exercises

### [ex00] My First Class in Orthodox Canonical Form
A basic fixed-point number class that implements the Orthodox Canonical Form.
- **Key concepts:** Default constructor, copy constructor, copy assignment operator, destructor.

### [ex01] Towards a more useful fixed-point number class
Adding constructors for integers and floats, and adding a member function to convert the fixed-point value back to them.
- **Key concepts:** Floating-point to fixed-point conversion, overloading the insertion (`<<`) operator.

### [ex02] Now we’re talking
Overloading comparison, arithmetic, and increment/decrement operators for the `Fixed` class.
- **Key concepts:** Operator overloading, static member functions (min, max).

### [ex03] BSP (Binary Space Partitioning)
Using the `Fixed` class to determine if a point is inside a triangle.
- **Key concepts:** Geometric algorithms, class composition, robust arithmetic with fixed-point numbers.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./fixed
```
