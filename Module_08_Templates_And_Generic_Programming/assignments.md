# Module 08 Assignment: Generic Solutions

## Problem 1: Universal Calculator
**Task**: Build a `Calculator` class template.
- Methods: `add()`, `subtract()`, `multiply()`, `divide()`.
- It should work for `int`, `float`, and `double`.
- Bonus: Specialize the `divide()` method to handle division by zero differently for `int` vs `float`.

## Problem 2: Generic Sorting Library
**Task**: Implement a `sortArray(T arr[], int n)` function template using Selection Sort.
- Test it with an array of `double`s and an array of `char`s.
- Requirement: The code should work for any type that supports the `<` operator.

## Problem 3: Dynamic Data Wrapper
**Task**: Create a class template `DataWrapper<T>`.
- It should hold a pointer to a value of type `T`.
- Constructor should dynamically allocate memory for `T`.
- Destructor should free that memory.
- Implement a `set(T val)` and `T get()` method.
- This demonstrates combining Templates with Dynamic Memory.

## Submission Requirements
- Code must be generic and not rely on specific types inside the template body.
- Use `const` where appropriate.
- Provide a `main()` function that demonstrates all features.
