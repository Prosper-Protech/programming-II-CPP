# Module 09: Practical Exercises

## Exercise 1: Vector Operations
**Task**: Create a `vector<int>`.
- Add 5 numbers using `push_back()`.
- Sort them using `std::sort()`.
- Reverse them.
- Print them using a range-based `for` loop.

## Exercise 2: The Map Dictionary
**Task**: Create a `map<string, string>` representing a English-to-French dictionary.
- Add 5 words.
- Ask the user for an English word and print the French translation.
- Handle the case where the word is not in the dictionary.

## Exercise 3: Stack Reverser
**Task**: Use a `std::stack<char>` to reverse a string.
- Push every character of a word onto the stack.
- Pop them all out to get the reversed word.

## Exercise 4: List vs Vector Performance
**Task**: (Conceptual) Insert 1000 elements at the front of a `vector` vs a `list`. Observe which one is theoretically faster (List is $O(1)$, Vector is $O(n)$).

## Coding Challenge: Shopping Cart
**Requirement**:
- Create a `struct Item { string name; double price; }`.
- Use a `vector<Item>` to store a user's shopping cart.
- Implement functions to `addItem`, `removeItem`, and `calculateTotal`.

---

### Expected Output Example:
```
--- Shopping Cart ---
1. Bread ($2.50)
2. Milk ($1.20)
Total: $3.70
```
