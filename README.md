# OOP Pre-Cat Solution

This repository contains four C++ exercises for an Object-Oriented Programming assignment. Each question demonstrates a specific concept:

- `Question1_Product.cpp` - class design, constructors, getters, and input validation
- `Question2_BusinessReport.cpp` - deep copy constructor and destructor for dynamic memory
- `Question3_TransactionCounter.cpp` - prefix `++` operator overloading
- `Question4/` - header files, implementation files, and header guards

## Project Layout

```text
Question1_Product.cpp
Question2_BusinessReport.cpp
Question3_TransactionCounter.cpp
Question4/
    Account.cpp
    Account.h
    main.cpp
```

## Requirements

- A C++ compiler such as `g++`
- A terminal or command prompt

## How To Build And Run

You can compile each question separately.

### Question 1

```bash
g++ Question1_Product.cpp -o q1
./q1
```

### Question 2

```bash
g++ Question2_BusinessReport.cpp -o q2
./q2
```

### Question 3

```bash
g++ Question3_TransactionCounter.cpp -o q3
./q3
```

### Question 4

```bash
g++ Question4/main.cpp Question4/Account.cpp -o Question4/Question4.exe
Question4/Question4.exe
```

If you prefer, you can change the output file name to anything you want.

## What Each Program Demonstrates

### Question 1: `Product`

The `Product` class stores a product ID and price. It rejects negative values during construction and only accepts positive prices in `setPrice()`.

### Question 2: `BusinessReport`

The `BusinessReport` class manages a dynamically allocated C-string. It includes a destructor and a deep copy constructor so copied objects do not share the same memory.

### Question 3: `TransactionCounter`

The `TransactionCounter` class overloads the prefix increment operator so sales can be increased with `++tc`.

### Question 4: `Account`

This example separates a class into a header and source file. It demonstrates header guards, method declarations in `Account.h`, and method definitions in `Account.cpp`.

## Notes

- The repository currently includes compiled `.exe` files, but they are not required to build the project.
- The source files are self-contained except for Question 4, which must be compiled with both `main.cpp` and `Account.cpp`.
