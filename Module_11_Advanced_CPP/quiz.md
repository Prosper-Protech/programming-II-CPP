# Module 11 Quiz: Advanced Concepts

## Part 1: Multiple Choice
1. What does the `auto` keyword do?
   a) Automatically deletes a pointer.
   b) Deduces the type of a variable from its initializer.
   c) Makes a variable accessible to all files.
   d) Speeds up the program.

2. Which symbol is used to declare a reference?
   a) `*`
   b) `&`
   c) `->`
   d) `@`

3. In a Lambda expression `[val](int x) { return x + val; }`, what is `[val]`?
   a) Parameter list
   b) Return type
   c) Capture clause
   d) Memory address

4. A namespace is used to:
   a) Create a new data type.
   b) Allocate memory on the heap.
   c) Group related code and prevent naming conflicts.
   d) Handle exceptions.

## Part 2: Theory Questions
1. Difference between a Reference and a Pointer.
2. What are the benefits of using Namespaces in a large team project?
3. What is a "Closure" in the context of Lambda expressions?

## Part 3: Practical Coding Question
Write a lambda expression that takes two strings and returns the longer one.

---

## Answers

### Part 1
1. **b**
2. **b**
3. **c**
4. **c**

### Part 2
1. A pointer can be null and can be reassigned; a reference cannot be null and is permanently bound to its variable. Syntax: `*` for pointers, `&` for references.
2. Namespaces allow different developers to use the same function names (like `init()` or `log()`) without interfering with each other's code.
3. A closure is a lambda that "captures" variables from its surrounding scope, allowing it to use those variables even if it's called later.

### Part 3
```cpp
auto longer = [](string a, string b) { return (a.length() > b.length()) ? a : b; };
```
