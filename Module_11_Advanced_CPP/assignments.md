# Module 11 Assignment: Modern C++ Utilities

## Problem 1: Lambda Sorting App
**Task**: Create a program that stores a list of `Person` objects (name, age).
- Provide a menu to sort the list:
    1. Sort by Name (Ascending).
    2. Sort by Age (Descending).
- Use `std::sort` with custom lambdas for the comparison logic.

## Problem 2: Functional Calculator
**Task**: Build a calculator that uses a `std::map` to store operations.
- The map key is a `char` (like '+'), and the value is a lambda function `std::function<double(double, double)>`.
- This demonstrates how functions/lambdas can be treated as first-class objects.

## Problem 3: Multi-User Workspace
**Task**: Create a simulation with two namespaces: `Developer` and `Manager`.
- Both namespaces should have a class `Task`.
- `Developer::Task` has attributes like `codeDifficulty`.
- `Manager::Task` has attributes like `priority`.
- In `main`, create objects of both and show how to access them correctly using the scope resolution operator `::`.

## Submission Requirements
- Use `auto` for all complex iterator types.
- Ensure all lambdas use the appropriate capture method (`[=]` or `[&]`).
- Follow the C++17/20 coding standards.
