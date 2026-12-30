# CPP-Module-07

This project is part of the 42 school C++ curriculum. It focuses on function and class templates for writing generic, type-independent code.

## Exercises

- **ex00** — Implements generic function templates `swap`, `min`, and `max` (in `Whatever.hpp`) that work with any comparable type.
- **ex01** — Implements a generic `iter` function template that applies a given function to each element of an array, regardless of the array's type.
- **ex02** — Implements a generic `Array` class template that stores a fixed-size collection of elements of any type, with proper bounds-checked access and safe copy semantics.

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
