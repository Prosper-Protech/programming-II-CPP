# Module 10: Practical Exercises

## Exercise 1: Node Creation
**Task**: Define a `struct Node`.
- Manually create 3 nodes in `main()`.
- Link them together.
- Traverse them using a `while` loop to print their data.

## Exercise 2: Binary Search Implementation
**Task**: Write a function `int binarySearch(int arr[], int size, int target)`.
- Use a sorted array of 10 integers.
- Return the index of the target or -1 if not found.

## Exercise 3: Stack using Linked List
**Task**: Create a `Stack` class that uses a `Node* top` pointer.
- Implement `push(int val)` and `int pop()`.
- Ensure the destructor deletes all nodes to prevent memory leaks.

## Exercise 4: Tree Traversal
**Task**: (Conceptual/Manual) Given a tree structure, write down the In-order traversal ($Left \rightarrow Root \rightarrow Right$).

## Coding Challenge: The Undo System
**Requirement**:
- Use a Doubly Linked List to simulate an "Undo/Redo" feature in a text editor.
- Each node stores a string (a version of the text).
- Provide functions to move `forward` and `backward` in history.

---

### Expected Output Example:
```
Current Text: Hello
Action: Typing ' World'
Current Text: Hello World
Action: Undo
Current Text: Hello
```
