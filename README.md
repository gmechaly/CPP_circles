# 42 Common Core: C++ Modules

## 📖 Overview
This repository contains the (ongoing) series of **C++ modules** from the 42 School Common Core. This journey marks the transition from procedural programming in C to **Object-Oriented Programming (OOP)** and advanced template metaprogramming in **C++ 98**.

The goal of these modules is to master memory management, class design, and the Standard Template Library (STL) while respecting the strict constraints of the 42 Network.

---

## 🛠️ The Modules & Key Concepts

### [Module 00: Basics & Syntax]
*Introduction to the C++ syntax and basic OOP concepts.*
* **Key Concepts:** Namespaces, Classes, Member functions, Stdio streams (`iostream`), and the `const` keyword.

### [Module 01: Memory Management]
*Moving away from `malloc` and `free` to more robust allocation.*
* **Key Concepts:** Allocation (`new` / `delete`), Pointers vs References, and the Switch statement.

### [Module 02: Ad-hoc Polymorphism]
*Understanding operator overloading and fixed-point numbers.*
* **Key Concepts:** **Orthodox Canonical Class Form**, Operator overloading, and Fixed-point arithmetic.

### [Module 03: Inheritance]
*Building class hierarchies.*
* **Key Concepts:** Public inheritance, Base and Derived classes, and constructor/destructor chaining.

### [Module 04: Subtype Polymorphism]
*Discovering the **virtual** keyword.*
* **Key Concepts:** **Abstract classes**, Interfaces, Virtual destructors, and Deep vs Shallow copies.



### [Module 05: Exceptions]
*New way of handling errors.*
* **Key Concepts:** Try/Catch blocks, Custom Exception classes, and the "Bureaucracy" logic.

### [Module 06: Type Casting]
*Mastering the four C++ casts.*
* **Key Concepts:** `static_cast`, `dynamic_cast`, `reinterpet_cast`, and `const_cast`. Identification of types at runtime.

### [Module 07: Templates]
*Writing generic code.*
* **Key Concepts:** Function templates, Class templates, and specialization.

### [Module 08: Templated Containers & Iterators]
*Introduction to the STL.*
* **Key Concepts:** STL Containers (`vector`, `list`, `map`), Iterators, and Algorithms (searching, sorting).

### [Module 09: STL Mastery] (in progress)
*Advanced data structures and performance.*
* **Key Concepts:** Large scale data parsing, choosing the right container for specific constraints (RPN, PmergeMe).

---

## 🏗️ Technical Constraints
* **Language:** C++ 98 (Standard C++).
* **Compiler:** `c++` with flags `-Wall -Wextra -Werror -std=c++98`.
* **No External Libraries:** Everything is built using the standard library only.
* **Memory:** Zero leaks guaranteed (verified with Valgrind/Leaks).

## 🚀 How to use
Each module is contained in its own directory with its own `Makefile`.
Example :
```bash
cd cpp03/ex01
make
./ScavTrap
```
