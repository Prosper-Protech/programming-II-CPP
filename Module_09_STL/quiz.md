# Module 09 Quiz: STL

## Part 1: Multiple Choice
1. Which container provides the fastest random access?
   a) `list`
   b) `vector`
   c) `stack`
   d) `map`

2. Which header file contains algorithms like `sort` and `find`?
   a) `<stl>`
   b) `<containers>`
   c) `<algorithm>`
   d) `<math>`

3. What is the complexity of searching for a key in a `std::map`?
   a) $O(1)$
   b) $O(n)$
   c) $O(\log n)$
   d) $O(n^2)$

4. Which method is used to add an element to the end of a `vector`?
   a) `add()`
   b) `append()`
   c) `push_back()`
   d) `insert_end()`

## Part 2: Theory Questions
1. Difference between `vector` and `list`.
2. What is an `iterator`?
3. Explain the LIFO principle of a `stack`.

## Part 3: Practical Coding Question
Write a code snippet to sort a vector of strings in descending order.

---

## Answers

### Part 1
1. **b**
2. **c**
3. **c**
4. **c**

### Part 2
1. `vector` is a dynamic array (contiguous memory), allowing fast random access but slow insertion in the middle. `list` is a doubly linked list, allowing fast insertion/deletion anywhere but slow access (must traverse).
2. An iterator is an object that points to an element in a container and allows traversal. It behaves like a pointer.
3. LIFO (Last-In, First-Out) means the last element added is the first one removed.

### Part 3
```cpp
sort(v.begin(), v.end(), greater<string>());
```
