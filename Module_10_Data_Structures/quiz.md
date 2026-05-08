# Module 10 Quiz: Data Structures

## Part 1: Multiple Choice
1. What is the Big O complexity of searching in a sorted array using Binary Search?
   a) $O(1)$
   b) $O(n)$
   c) $O(\log n)$
   d) $O(n^2)$

2. Which data structure uses the "First-In, First-Out" (FIFO) principle?
   a) Stack
   b) Queue
   c) Tree
   d) Hash Map

3. In a Singly Linked List, how do you find the last element?
   a) `list.end()`
   b) Access index `size - 1`
   c) Traverse from the head until `next` is `nullptr`
   d) Pointers don't exist in lists

4. A Binary Search Tree property states that the left subtree contains values:
   a) Equal to the root
   b) Greater than the root
   c) Less than the root
   d) Randomly placed

## Part 2: Theory Questions
1. Difference between a static Array and a Linked List.
2. What is a "Circular Queue"?
3. Explain the "Pivot" in Quick Sort.

## Part 3: Practical Coding Question
Write the `Node` structure for a Doubly Linked List.

---

## Answers

### Part 1
1. **c**
2. **b**
3. **c**
4. **c**

### Part 2
1. An Array has fixed size and contiguous memory. A Linked List has dynamic size and non-contiguous memory (nodes can be anywhere, linked by pointers).
2. A Circular Queue connects the last position back to the first, making efficient use of space without shifting elements.
3. The Pivot is an element chosen to partition the array into two sub-arrays: those smaller than the pivot and those larger.

### Part 3
```cpp
struct Node {
    int data;
    Node* prev;
    Node* next;
};
```
