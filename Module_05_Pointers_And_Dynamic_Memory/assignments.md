# Module 05 Assignment: Mastering Memory

## Problem 1: Pointer Calculator
**Task**: Write a program that performs math using pointers.
- Create functions `add(int*, int*, int*)`, `subtract(...)`, etc.
- These functions should take two pointers to input values and one pointer to store the result.
- No variables should be accessed directly in the main calculation logic except through pointers.

## Problem 2: Dynamic Employee Database
**Task**: Create an application for a company.
- Ask how many employees exist.
- Dynamically allocate an array of `Employee` objects.
- Fill their data and calculate the average salary.
- **Important**: Ensure you deallocate the entire array correctly.

## Problem 3: The Dangling Danger
**Task**: Write a program that demonstrates a dangling pointer.
- Create a function that returns a pointer to a local variable (Warning: This is a bug!).
- In `main`, try to print the value and explain why the output is unpredictable or why the compiler gives a warning.
- Fix it by using `new` inside the function or passing a pointer as an argument.

## Submission Requirements
- Code must compile without warnings (except where demonstrating bugs).
- Use `nullptr` instead of `NULL` or `0`.
- Include a short explanation of the memory layout of your dynamic array.
