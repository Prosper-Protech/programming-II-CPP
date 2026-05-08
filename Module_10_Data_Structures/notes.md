# Module 10: Data Structures - Detailed Notes

## 1. Linked Lists
A linked list is a collection of **Nodes**. Each node contains data and a pointer to the next node.
- **Singly Linked**: Points only forward.
- **Doubly Linked**: Points forward and backward.

```cpp
struct Node {
    int data;
    Node* next;
};
```

## 2. Stacks and Queues (Manual)
- **Stack**: Built using a linked list where you only add/remove from the `head`.
- **Queue**: Uses two pointers, `front` and `rear`, to manage flow.

## 3. Binary Search Tree (BST)
A tree where each node has at most two children. For any node, the left child is smaller and the right child is larger.
- **Insertion**: $O(\log n)$ average.
- **Search**: $O(\log n)$ average.

## 4. Big O Notation
Describes the performance or complexity of an algorithm.
- $O(1)$: Constant time (Fastest).
- $O(\log n)$: Logarithmic time (Binary Search).
- $O(n)$: Linear time (Linear Search).
- $O(n^2)$: Quadratic time (Bubble Sort).

## 5. Sorting Algorithms
- **Bubble Sort**: Simple but slow ($O(n^2)$).
- **Merge Sort**: Divide and Conquer ($O(n \log n)$).
- **Quick Sort**: Uses a pivot ($O(n \log n)$ average).

## 6. Searching
- **Linear Search**: Checks every element. Works on unsorted data.
- **Binary Search**: Divides the range in half. **Requires sorted data**.

> [!IMPORTANT]
> Always handle the "Empty Structure" case (e.g., popping from an empty stack) to avoid null pointer dereferences.
