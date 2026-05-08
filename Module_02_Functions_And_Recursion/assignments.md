# Module 02 Assignment: Mastering Functions

## Problem 1: Recursive GCD
**Task**: Write a recursive function `int gcd(int a, int b)` to find the Greatest Common Divisor of two numbers using the Euclidean Algorithm.
- Logic: `gcd(a, b)` is `gcd(b, a % b)`.
- Base Case: When `b == 0`, return `a`.

## Problem 2: The Math Toolkit
**Task**: Build a library of math functions (in a single program for now).
- `double power(double base, int exp)` (Iterative).
- `long long factorial(int n)` (Recursive).
- `bool isPrime(int n)` (Helper function).
- `void printPrimes(int limit)` (Uses `isPrime`).

## Problem 3: Multi-Level Menu System
**Task**: Create a menu-driven program where some options lead to sub-menus.
- Use functions for each menu level.
- Demonstrate variable scope (local vs global) by tracking a "session variable" (like `username`) across different function calls.

## Submission Requirements
- Ensure recursion handles negative numbers gracefully (where applicable).
- Use `const` for parameters that shouldn't change.
- Provide clear output formatting.
