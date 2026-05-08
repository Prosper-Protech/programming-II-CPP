# Module 05 Quiz: Pointers and Memory

## Part 1: Multiple Choice
1. What does the `&` operator return?
   a) The value of the variable.
   b) The memory address of the variable.
   c) The size of the variable.
   d) A null pointer.

2. Which operator is used to access the value at the address stored in a pointer?
   a) `&`
   b) `*`
   c) `->`
   d) `.`

3. Memory allocated with `new` is stored in the:
   a) Stack
   b) Global Segment
   c) Heap
   d) Register

4. Which command is used to free memory allocated with `int* p = new int[5]`?
   a) `delete p;`
   b) `remove p;`
   c) `delete[] p;`
   d) `free(p);`

## Part 2: Theory Questions
1. What is a memory leak and how do you prevent it?
2. Explain the difference between `*p++` and `(*p)++`.
3. Why are smart pointers preferred in Modern C++?

## Part 3: Practical Coding Question
Write a code snippet that dynamically allocates an integer, assigns it a value from user input, prints the value multiplied by 2, and deletes the pointer.

---

## Answers

### Part 1
1. **b**
2. **b** (Dereference operator)
3. **c**
4. **c**

### Part 2
1. A memory leak occurs when memory is allocated on the heap but not freed, making it unavailable to the system. Prevent it by ensuring every `new` has a `delete`.
2. `*p++` dereferences the pointer and then increments the pointer address. `(*p)++` increments the value stored at the current address.
3. Smart pointers (like `unique_ptr`) manage the lifecycle of the object automatically. They ensure `delete` is called even if an exception occurs, reducing bugs.

### Part 3
```cpp
int* p = new int;
cout << "Enter number: ";
cin >> *p;
cout << "Double: " << (*p * 2);
delete p;
```
