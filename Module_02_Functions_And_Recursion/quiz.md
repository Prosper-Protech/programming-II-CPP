# Module 02 Quiz: Functions and Recursion

## Part 1: Multiple Choice
1. What is a function prototype?
   a) The logic inside a function.
   b) A declaration that tells the compiler about the function before it's used.
   c) A special type of recursive function.
   d) The main function of the program.

2. Which of these is NOT allowed in function overloading?
   a) Different number of parameters.
   b) Different types of parameters.
   c) Different return type with identical parameters.
   d) All of the above are allowed.

3. What happens if a recursive function lacks a base case?
   a) It runs once and stops.
   b) It generates a compile-time error.
   c) It causes a stack overflow at runtime.
   d) It works but returns 0.

4. Where are static variables stored?
   a) On the stack.
   b) In the heap.
   c) In the data segment (persistent memory).
   d) They are not stored; they are regenerated.

## Part 2: Theory Questions
1. Explain the advantage of using `inline` functions.
2. What is the "Call Stack" and how does recursion use it?
3. Can a function be both overloaded and have default arguments? Give an example of a potential ambiguity.

## Part 3: Practical Coding Question
Write a recursive function to find the $n^{th}$ Fibonacci number.

---

## Answers

### Part 1
1. **b**
2. **c** (The compiler uses the signature/parameters to distinguish functions, not the return type).
3. **c**
4. **c**

### Part 2
1. `inline` reduces the overhead of a function call (saving parameters, jumping to address, etc.) by copying the code directly.
2. The Call Stack is a region of memory that stores "frames" for every active function call. Recursion pushes a new frame for every self-call until the base case is reached.
3. Yes, but it can cause ambiguity. Example:
   `void foo(int a);`
   `void foo(int a, int b = 10);`
   Calling `foo(5)` would confuse the compiler because it matches both.

### Part 3
```cpp
int fib(int n) {
    if (n <= 1) return n;
    return fib(n-1) + fib(n-2);
}
```
