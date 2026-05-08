# Module 10 Assignment: Structural Engineering

## Problem 1: Full Linked List Implementation
**Task**: Build a robust `LinkedList` class.
- Methods:
    - `insertAtHead(int val)`
    - `insertAtEnd(int val)`
    - `deleteByValue(int val)`
    - `display()`
    - `reverse()`: Reverse the entire list in one pass.

## Problem 2: Bank Queue Simulation
**Task**: Simulate a bank with multiple counters.
- Use a `Queue` structure to store `Customer` objects.
- Each customer has a `serviceTime`.
- Calculate the average wait time for 10 customers.

## Problem 3: Sorting Face-off
**Task**: Implement both `Bubble Sort` and `Selection Sort`.
- Generate an array of 100 random numbers.
- Time both algorithms (using `<chrono>`) and report which one is faster.
- **Bonus**: Implement `Binary Search` on the resulting sorted array.

## Submission Requirements
- All structures must be implemented from scratch (no STL for the core structure).
- Use `nullptr` and handle memory correctly in destructors.
- Provide a summary of the Big O for every method you implement.
