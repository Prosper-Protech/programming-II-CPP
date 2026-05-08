# Module 02: Practical Exercises

## Exercise 1: Area Overloader
**Task**: Create an overloaded function `calculateArea()`.
1. One for a circle (takes `double radius`).
2. One for a rectangle (takes `double length`, `double width`).
3. One for a square (takes `float side`).

## Exercise 2: Default Interest
**Task**: Write a function `calculateInterest(double principal, int years, double rate = 0.05)`.
- If the user doesn't provide a rate, assume 5% (0.05).
- Print the final amount.

## Exercise 3: Sum of Digits (Recursive)
**Task**: Write a recursive function `int sumDigits(int n)` that returns the sum of the digits of `n`.
- Example: `sumDigits(123)` returns $1+2+3 = 6$.

## Exercise 4: Power Function
**Task**: Implement a recursive function `int power(int base, int exp)` that calculates $base^{exp}$.
- Base Case: $base^0 = 1$.

## Coding Challenge: The Palindrome Check
**Requirement**:
- Write a recursive function `bool isPalindrome(string str, int start, int end)`.
- Check if a word reads the same forwards and backwards.
- Ignore case if possible.

---

### Expected Output Example (Palindrome):
```
Enter a word: racecar
'racecar' is a palindrome!

Enter a word: hello
'hello' is NOT a palindrome.
```
