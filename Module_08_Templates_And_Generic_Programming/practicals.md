# Module 08: Practical Exercises

## Exercise 1: Generic Swap
**Task**: Create a function template `swapData(T &a, T &b)`.
- Test it with two `int`s, two `string`s, and two `double`s.

## Exercise 2: Array Printer
**Task**: Write a function template `printArray(T arr[], int size)`.
- Use it to print an array of characters and an array of integers.

## Exercise 3: The Generic Pair
**Task**: Create a class template `Pair<T1, T2>`.
- It should store two values of different types.
- Provide a method `show()` to print both.
- Example: `Pair<string, int> student("Alice", 101);`

## Exercise 4: Minimum Finder
**Task**: Implement a template function `T findMin(T a, T b, T c)` that returns the smallest of three values.

## Coding Challenge: Simple Stack Template
**Requirement**:
- Design a `Stack` class template with `push()`, `pop()`, and `peek()`.
- Use an internal array of size 10.
- Demonstrate a `Stack<int>` and a `Stack<string>`.

---

### Expected Output Example:
```
Integer Stack:
Pushing 10...
Pushing 20...
Popped: 20

String Stack:
Pushing 'Hello'...
Popped: Hello
```
