# C++ Module 00

Introduction to C++: basic syntax, classes, member functions, and the standard I/O streams. This is the first module of the 42 C++ curriculum.

## Exercises

**ex00 - Megaphone**
A simple program that converts its arguments (or standard input) to uppercase, as if shouted through a megaphone.

**ex01 - PhoneBook**
A command-line contact manager built with a `Contact` and `PhoneBook` class, supporting adding, listing and searching contacts interactively.

**ex02 - Account**
An `Account` class simulating a simplified bank account system, logging every deposit, withdrawal and account creation/destruction with timestamps.

## Build

Each exercise has its own Makefile:

```bash
cd ex00 && make
cd ex01 && make
cd ex02 && make
```

## Constraints

- Follows the 42 Norm
- - Compiles without errors or warnings (`-Wall -Wextra -Werror`)
  - - C++98 standard
    - 
