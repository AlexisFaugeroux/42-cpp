# CPP Module 06 - 42 School

## Overview
This module explores the different types of casting in C++ and how to identify object types at runtime.

## Exercises

### [ex00] Conversion of scalar types
A program that takes a string representation of a C++ literal (char, int, float, double) and converts it to its actual type and other scalar types.
- **Key concepts:** `static_cast`, handling special values (nan, inf), type conversion.

### [ex01] Serialization
Using bitwise casting to serialize and deserialize data pointers to and from an unsigned integer type.
- **Key concepts:** `reinterpret_cast`, data persistence concepts.

### [ex02] Identify real type
A program that identifies the true type of an object from a base class pointer or reference without using `std::typeinfo`.
- **Key concepts:** `dynamic_cast`, reference vs pointer casting, RTTI (Run-Time Type Information) concepts.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./convert 42.0f
```
