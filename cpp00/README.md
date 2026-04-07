# CPP Module 00 - 42 School

## Overview
This project is the introduction to C++ in the 42 curriculum. It focuses on understanding the basics of Object-Oriented Programming (OOP), including classes, member functions, namespaces, and the standard I/O streams.

## Exercises

### [ex00] Megaphone
A simple program that converts all command-line arguments to uppercase. If no arguments are provided, it outputs a default message.
- **Key concepts:** `std::cout`, `std::endl`, string manipulation.

### [ex01] My Awesome PhoneBook
A small, interactive command-line phonebook program.
- **Features:**
  - `ADD`: Save a new contact with details (first name, last name, nickname, phone number, darkest secret).
  - `SEARCH`: Display a list of contacts and show detailed information for a specific entry.
  - `EXIT`: Quit the program.
- **Constraints:** The phonebook can store a maximum of 8 contacts. If a 9th contact is added, it replaces the oldest one.
- **Key concepts:** Class design, private vs public members, input validation, array of objects.

### [ex02] The Job of Your Dreams
Recreating a lost source file (`Account.cpp`) based on a provided header (`Account.hpp`) and a log of the expected output.
- **Goal:** Match the exact output format, including timestamps.
- **Key concepts:** Static members, static functions, constructors/destructors, `const` member functions, and manual reconstruction of class logic.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage

Each exercise contains its own `Makefile`. To compile and run:

```bash
# Example for ex00
cd ex00
make
./megaphone "shhhhh... be quiet"
# Output: SHHHHH... BE QUIET

# Example for ex01
cd ../ex01
make
./phonebook
```

## Compilation Flags
All exercises use the following flags for compilation:
```make
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
```
