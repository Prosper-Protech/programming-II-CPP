# Module 07: Practical Exercises

## Exercise 1: Safe Division
**Task**: Write a program that takes two integers and divides them.
- Use a `try-catch` block to handle division by zero.
- Print a user-friendly error message instead of letting the program crash.

## Exercise 2: Age Validator
**Task**: Write a program that asks for a user's age.
- Throw an exception if the age is negative or greater than 150.
- Catch the error and ask the user to input again until a valid age is provided.

## Exercise 3: Array Boundary Check
**Task**: Use a `std::vector` and its `.at()` method.
- Intentionally try to access an index out of bounds.
- Catch the `std::out_of_range` exception and print the error using `e.what()`.

## Exercise 4: Memory Allocation Test
**Task**: Write a program that tries to allocate an impossibly large array (e.g., `new int[1000000000000]`).
- Catch the `std::bad_alloc` exception.

## Coding Challenge: Smart File Opener
**Requirement**:
- Write a function `openFile(string filename)`.
- If the file cannot be opened, throw a custom exception `FileNotFoundException`.
- Handle this in `main()`.

---

### Expected Output Example:
```
Enter filename: hidden_data.txt
Error [System]: File 'hidden_data.txt' was not found.
Please check the path and try again.
```
