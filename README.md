# C++ Module 01

Memory allocation, references, pointers, and pointers to member functions. This is the second module of the 42 C++ curriculum.

## Exercises

**ex00 - Zombie (heap vs stack)**
Introduces heap allocation (`newZombie`) versus stack allocation (`randomChump`) with a simple `Zombie` class.

**ex01 - Zombie Horde**
Allocates an array of zombies on the heap and manages their lifetime.

**ex02 - References vs pointers**
Demonstrates the difference between references and pointers on a simple example.

**ex03 - Weapon**
Explores references as class members through `HumanA` (reference) and `HumanB` (pointer), both wielding a `Weapon`.

**ex04 - File replace**
Reads a file and writes a copy with every occurrence of a string replaced by another.

**ex05 - Harl (member function pointers)**
Uses pointers to member functions to dispatch complaints to the right method based on their severity level.

**ex06 - Harl filter**
Extends ex05 to filter and display only the complaints at or above a given severity level.

## Build

Each exercise has its own Makefile:

```bash
cd ex00 && make
cd ex01 && make
...
cd ex06 && make
```

## Constraints

- Follows the 42 Norm
- Compiles without errors or warnings (`-Wall -Wextra -Werror`)
- C++98 standard
