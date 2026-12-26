# 42 C++ Modules (CPP00 – CPP09)

![C++](https://img.shields.io/badge/C%2B%2B-98-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![42 School](https://img.shields.io/badge/42-School-000000?style=for-the-badge&logo=42&logoColor=white)

A complete collection of the **C++ Modules** from the 42 School common core curriculum. The goal of these modules is to introduce the fundamentals of **Object-Oriented Programming (OOP)** in **C++98**, progressing from basic syntax and memory management to polymorphism, exceptions, casting, templates, and the Standard Template Library (STL).

---

## 🛠️ Compilation & Requirements

All projects strictly adhere to the **C++98 standard** and are compiled using `c++` with the following flags:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

Each exercise directory contains its own `Makefile` with standard rules:
* `make` / `make all`: Compiles the executable.
* `make clean`: Removes object files (`.o`).
* `make fclean`: Removes object files and the executable.
* `make re`: Recompiles the entire project from scratch.

---

## 📚 Modules Overview

| Module | Topic | Key Concepts Covered |
| :--- | :--- | :--- |
| **[CPP00](./CPP00)** | Namespaces, Classes, & I/O | `std::cout`/`std::cin`, member functions, initialization lists, `static`, `const` |
| **[CPP01](./CPP01)** | Memory & References | `new`/`delete`, stack vs heap, references, pointers to members, `switch`, file streams |
| **[CPP02](./CPP02)** | Ad-hoc Polymorphism | Orthodox Canonical Form (OCF), operator overloading, fixed-point numbers |
| **[CPP03](./CPP03)** | Inheritance | Base & derived classes, inheritance chains, diamond problem (`virtual` inheritance) |
| **[CPP04](./CPP04)** | Subtype Polymorphism | Abstract classes, pure virtual functions, interfaces, deep vs shallow copy |
| **[CPP05](./CPP05)** | Repetition & Exceptions | `try`/`catch`/`throw`, custom `std::exception` subclasses, Factory pattern |
| **[CPP06](./CPP06)** | C++ Casts | `static_cast`, `dynamic_cast`, `reinterpret_cast`, serialization, RTTI |
| **[CPP07](./CPP07)** | C++ Templates | Function templates, class templates, generic programming |
| **[CPP08](./CPP08)** | Templated Containers & Iterators | STL containers, iterators, algorithms, custom iterable containers |
| **[CPP09](./CPP09)** | STL | Real-world problem solving with `std::map`, `std::stack`, `std::vector`, `std::deque`, Ford-Johnson sort |

---

## 📂 Repository Structure

```text
.
├── CPP00/
│   ├── ex00/   # Megaphone
│   ├── ex01/   # My Awesome PhoneBook
│   └── ex02/   # The Job Of Your Dreams
├── CPP01/
│   ├── ex00/   # BraiiiiiiinnnzzzZ
│   ├── ex01/   # Moar brainz!
│   ├── ex02/   # HI THIS IS BRAIN
│   ├── ex03/   # Unnecessary violence
│   ├── ex04/   # Sed is for losers
│   ├── ex05/   # Harl 2.0
│   └── ex06/   # Harl filter
├── CPP02/
│   ├── ex00/   # My First Class in Orthodox Canonical Form
│   ├── ex01/   # Towards a more useful fixed-point number class
│   ├── ex02/   # Now we’re talking
│   └── ex03/   # BSP
├── CPP03/
│   ├── ex00/   # Aaaaand... OPEN!
│   ├── ex01/   # Serena, my love!
│   ├── ex02/   # Repetitive work
│   └── ex03/   # Now it’s weird!
├── CPP04/
│   ├── ex00/   # Polymorphism
│   ├── ex01/   # I don’t want to set the world on fire
│   ├── ex02/   # Abstract class
│   └── ex03/   # Interface & recap
├── CPP05/
│   ├── ex00/   # Mommy, when I grow up, I want to be a bureaucrat!
│   ├── ex01/   # Form up, maggots!
│   ├── ex02/   # No, you need form 28B, not 28C...
│   └── ex03/   # At least this beats coffee-making
├── CPP06/
│   ├── ex00/   # Conversion of scalar types
│   ├── ex01/   # Serialization
│   └── ex02/   # Identify real type
├── CPP07/
│   ├── ex00/   # Start with a few functions
│   ├── ex01/   # Iter
│   └── ex02/   # Array
├── CPP08/
│   ├── ex00/   # Easy find
│   ├── ex01/   # Span
│   └── ex02/   # Mutated abomination
└── CPP09/
    ├── ex00/   # Bitcoin Exchange
    ├── ex01/   # Reverse Polish Notation
    └── ex02/   # PmergeMe
```

---

## 🚀 Usage Example

To test any specific exercise, navigate to its folder, compile it, and run the generated binary:

```bash
cd CPP06/ex00
make
./convert 42.0f
```

---

## 📖 Core Concepts Learned

* **Orthodox Canonical Form (OCF):** Default constructor, copy constructor, copy assignment operator, and destructor.
* **Memory Safety:** Managing heap allocations properly to avoid leaks and dangling pointers.
* **C++ Casting Rules:** Understanding when to use `static_cast` (compile-time translation), `dynamic_cast` (runtime polymorphic identification), and `reinterpret_cast` (low-level memory reinterpretation).
* **Error Handling:** Replacing C-style error codes with C++ exceptions (`std::exception`).
* **Generic Programming & STL:** Writing type-independent code with templates and choosing optimal STL containers based on algorithmic complexity.

---

## 📝 License

This repository is part of the **42 Network** curriculum. Feel free to use it as a reference, but always respect your school's guidelines and write your own code!
