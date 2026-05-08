# Module 11: Practical Exercises

## Exercise 1: Multi-Namespace App
**Task**: Create two namespaces: `MathPro` and `Stats`.
- In `MathPro`, implement `add(a, b)`.
- In `Stats`, implement `average(arr[], n)`.
- Use both in a single `main()` function.

## Exercise 2: Lambda Filter
**Task**: Create a `vector<int>` with numbers from 1 to 20.
- Use a lambda expression with `std::for_each` to print only the even numbers.

## Exercise 3: Auto Iterator
**Task**: Create a `map<string, double>` of products and prices.
- Use an `auto` iterator in a loop to print all items.
- Observe how much cleaner the code looks compared to explicit iterator types.

## Exercise 4: Reference Swap
**Task**: Rewrite the `swap` function using References (`void swap(int& a, int& b)`) instead of Pointers.
- Compare the syntax with the pointer version from Module 5.

## Coding Challenge: Custom Functional Map
**Requirement**:
- Write a function `processArray(int arr[], int size, std::function<int(int)> func)`.
- It should apply `func` to every element of the array.
- Pass different lambdas to: 1. Double the values, 2. Square the values, 3. Set all to 0.

---

### Expected Output Example:
```
Original: 1, 2, 3
Processed (Square): 1, 4, 9
```
