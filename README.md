# cpp-modules

My C++ object-oriented learning path, from the 42 curriculum, in one place:
ten modules, thirty-eight exercises, each one a small program built to make one
idea of C++ explicit — classes, references, inheritance, polymorphism,
exceptions, casts, templates, the STL, and finally the algorithms that tie
them together.

Each module was written to the 42 rules: C++98 (module 09 included), a
`Makefile` per exercise, `-Wall -Wextra -Werror`, no external library, and
the canonical class form (constructors, copy, assignment, destructor).

## Why one repository

These were separate repositories while I was learning. Kept apart, they
read as abandoned folders; together, in order, they read as a progression:
the point where a class replaced a struct, where inheritance became
virtual, where an exception replaced a return code, where a template
replaced a copy-paste, where a container replaced a hand-rolled array.

The ten original repositories were deleted once their content was here. Their
commits are kept: modules 00, 01 and 04 to 09 were imported with `git subtree`,
so their history is part of this repository, and the commits of modules 02 and
03 are kept on the `archive/original-modules` branch.

## The modules

| Module | Theme | What it is |
|---|---|---|
| [Module-00](Module-00/) | Namespaces, classes, member functions, streams | `megaphone` (the first program: strings, streams, namespaces), a `PhoneBook` with `Contact` class and `std::iostream`, and an `Account` class that reproduces a given log exactly |
| [Module-01](Module-01/) | Memory allocation, references, pointers to members | `Zombie` on the stack and on the heap, a zombie horde allocated in one go, references, `Weapon` with `HumanA`/`HumanB`, a `sed`-like file replacer, and `Harl` filtered by log level |
| [Module-02](Module-02/) | Ad-hoc polymorphism, operator overloading, the canonical class form | A fixed-point number class (`Fixed`) with constructors, copy, assignment, destructor, comparison and arithmetic operators, then a point-in-triangle test built on it |
| [Module-03](Module-03/) | Inheritance | `ClapTrap`, then `ScavTrap` and `FragTrap` derived from it, then `DiamondTrap` and the diamond problem solved with virtual inheritance |
| [Module-04](Module-04/) | Subtype polymorphism, abstract classes, interfaces | `Animal`/`Cat`/`Dog` with virtual destructors, a `Brain` that has to survive a copy, then the `AMateria`/`ICharacter`/`IMateriaSource` interfaces of a small materia system |
| [Module-05](Module-05/) | Repetition and exceptions | A `Bureaucrat` and a hierarchy of `AForm`s: signed forms, executed forms, a form factory (`Intern`), and exceptions for every grade that goes out of range |
| [Module-06](Module-06/) | C++ casts | `ScalarConverter` (char/int/float/double conversion with overflow detection), a `Serializer` that round-trips a pointer through `uintptr_t`, and type identification through `dynamic_cast` on a polymorphic base |
| [Module-07](Module-07/) | Templates | `whatever` (`max`, `min`, `swap`), `iter` on any container, and an `Array<T>` that bounds-checks and deep-copies |
| [Module-08](Module-08/) | Templated containers, iterators, algorithms | `easyfind` over any container, `Span` (shortest/longest distance over a set of integers), and `MutantStack`, a `std::stack` that is also iterable |
| [Module-09](Module-09/) | STL and algorithmic constraints | `BitcoinExchange` (CSV lookup and validation), `RPN` (a stack calculator), and `PmergeMe` (Ford-Johnson merge-insert sort over two different containers, with timing) |

## Build and run

Every exercise has its own `Makefile`, its own binary, and no dependency
beyond a C++98 compiler:

```bash
cd Module-05/ex01
make
./bureaucrat        # the exercise's own usage
make fclean
```

```bash
cd Module-09/ex02
make
./PmergeMe 3 5 9 7 4
```

Some exercises read a file or take arguments; each `ex*/` folder has its own
README or a usage message in `main` describing what it expects.

## Layout

```
Module-00/
  ex00/ ex01/ ex02/     one exercise per folder, each with a Makefile
Module-01/
  ex00/ … ex06/
Module-02/
  ex00/ … ex03/
Module-03/
  ex00/ … ex03/
Module-04/
  ex00/ ex01/ ex02/ ex03/     one exercise per folder, each with a Makefile
Module-05/
  ...
Module-09/
  ...
.gitignore                    object files and binaries are never committed
```

Build outputs (`objs/`, binaries) are ignored. A few of the original
repositories had committed object files; they are not in the working tree here,
but they remain in the imported history.

## What I would do differently

- Module 04's `Brain` exercise is where I understood that a copy has to be a
  deep copy: a default copy constructor would have shared the pointer and
  double-freed it.
- Module 06's scalar conversion is the exercise that made casts concrete:
  parsing a string into four types means handling overflow at every
  boundary, not just `atoi`.
- Module 09's `PmergeMe` is the first time a constraint (no more than N
  comparisons, two different containers, measured) forced a real algorithm
  instead of a loop.

## Credits

Written as part of the 42 curriculum by Salim Berete (`sberete`).
