# CPP Module 05 - 42 School

## Overview
This module introduces exception handling in C++ and how it relates to class design and error management. It uses a bureaucracy-themed project to illustrate these concepts.

## Exercises

### [ex00] Mommy, when I grow up, I want to be a bureaucrat!
Implementation of a `Bureaucrat` class with a name and a grade (1 to 150).
- **Key concepts:** Custom exception classes, `try-catch` blocks, input validation.

### [ex01] Form up, maggots!
Introducing a `Form` class that requires a certain grade to be signed.
- **Key concepts:** Exception propagation, interaction between different classes.

### [ex02] No, you need form 28B, not 28C...
Creating specific form types (`ShrubberyCreationForm`, `RobotomyRequestForm`, `PresidentialPardonForm`) with different execution requirements.
- **Key concepts:** Class inheritance with exceptions, implementing execution logic.

### [ex03] At least this beat coffee-making
Implementation of an `Intern` class that can create forms based on their names using a string-based factory.
- **Key concepts:** Factory pattern (simplified), pointers to member functions or functional mapping.

## Technical Requirements
- Compiled with `c++`.
- Flags: `-Wall -Wextra -Werror -std=c++98`.
- Standard: C++98.

## Usage
Each exercise contains its own `Makefile`. To compile and run:
```bash
cd ex00
make
./bureaucrat
```
