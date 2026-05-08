# Module 05: Practical Exercises

## Exercise 1: Address Inspector
**Task**: Write a program that declares variables of different types (`int`, `char`, `double`, `float`).
- Print the value and the memory address of each.
- Observe how the addresses change (usually incrementing by the size of the type).

## Exercise 2: Swap by Reference (using Pointers)
**Task**: Write a function `void swap(int* a, int* b)` that swaps the values of two integers.
- Call this function from `main()` and verify the original variables have changed.

## Exercise 3: Dynamic Array Creation
**Task**: Ask the user how many numbers they want to enter.
- Dynamically allocate an array of that size.
- Store the numbers, print them in reverse, and then free the memory.

## Exercise 4: Pointer to Objects
**Task**: Create a simple `Student` class.
- Create a pointer to a `Student` object.
- Instantiate the student using `new`.
- Access members using the arrow operator `->`.
- `delete` the student.

## Coding Challenge: Dynamic String List
**Requirement**:
- Create a program that allows the user to add "Tasks" to a list.
- Use a pointer to a pointer or an array of pointers to store strings.
- Reallocate memory as more tasks are added (simulate a simple dynamic vector).

---

### Expected Output Example:
```
How many tasks? 3
Enter Task 1: Code
Enter Task 2: Eat
Enter Task 3: Sleep

Your Tasks:
1. Code
2. Eat
3. Sleep
(Memory cleaned up successfully)
```
