# Module 01 Quiz: Fundamentals Review

## Part 1: Multiple Choice
1. Which header file is required for input/output operations in C++?
   a) `stdio.h`
   b) `iostream`
   c) `conio.h`
   d) `stdlib.h`

2. What is the correct way to declare a constant integer `MAX` with value 100?
   a) `const int MAX = 100;`
   b) `int const MAX := 100;`
   c) `constant MAX = 100;`
   d) `#define MAX 100` (Note: which is preferred in Modern C++?)

3. Which loop is guaranteed to execute at least once?
   a) `for`
   b) `while`
   c) `do-while`
   d) None of the above

4. What is the index of the last element in an array of size `N`?
   a) `N`
   b) `N+1`
   c) `N-1`
   d) `0`

## Part 2: Theory Questions
1. Explain the difference between `float` and `double`.
2. What does the `break` statement do inside a loop?
3. Why should we avoid using `using namespace std;` in large projects?

## Part 3: Practical Coding Question
Write a C++ code snippet that uses a loop to print all numbers from 1 to 50 that are divisible by both 3 and 5.

---

## Answers

### Part 1
1. **b** (`iostream`)
2. **a** (`const int MAX = 100;`) - though `constexpr` is even better in modern C++.
3. **c** (`do-while`)
4. **c** (`N-1`)

### Part 2
1. `float` usually occupies 4 bytes (7 digits precision), while `double` occupies 8 bytes (15-17 digits precision).
2. `break` immediately terminates the innermost loop or switch statement.
3. It can lead to name collisions if two libraries have functions with the same name. It "pollutes" the global namespace.

### Part 3
```cpp
for(int i = 1; i <= 50; i++) {
    if(i % 3 == 0 && i % 5 == 0) {
        cout << i << " ";
    }
}
```
