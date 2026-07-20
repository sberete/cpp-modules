# CPP-Module-08

This project is part of the 42 school C++ curriculum. It focuses on the Standard Template Library (STL) — containers, iterators, and algorithms.

## Exercises

- **ex00** — Implements a generic `easyfind` function template that finds an integer in any STL container that supports iterators.
- **ex01** — Implements a `Span` class that stores a fixed maximum number of integers and can compute the shortest and longest span between any two numbers stored in it.
- **ex02** — Implements a `MutantStack` class that inherits from `std::stack` and adds iterator support, while keeping full compatibility with the standard container adapter interface.

- ## Build

- Each exercise has its own Makefile:
- ```
  cd ex00 && make   # builds the ex00 executable
  ```
  Repeat inside `ex01` and `ex02` as needed. Use `make clean`, `make fclean`, or `make re` to clean/rebuild.

  ## Constraints

  - Follows the 42 Norm
  - Compiles without errors or warnings (`-Wall -Wextra -Werror`)
  - Written in C++98
