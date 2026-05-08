# Module 07 Quiz: Exception Handling

## Part 1: Multiple Choice
1. Which keyword is used to raise an exception?
   a) `raise`
   b) `throw`
   c) `catch`
   d) `error`

2. What is the correct syntax to catch any type of exception?
   a) `catch (all)`
   b) `catch (*)`
   c) `catch (...)`
   d) `catch (auto)`

3. From which class should custom exceptions ideally inherit?
   a) `std::error`
   b) `std::exception`
   c) `std::object`
   d) `std::fault`

4. Where does execution jump after an exception is thrown inside a `try` block?
   a) To the start of the `try` block.
   b) To the next statement after `throw`.
   c) To the first matching `catch` block.
   d) To the `main()` function.

## Part 2: Theory Questions
1. Why is `catch (...)` usually placed at the end of multiple catch blocks?
2. What does the `noexcept` keyword signify?
3. Difference between "Logic Error" and "Runtime Error".

## Part 3: Practical Coding Question
Define a custom exception class called `InvalidAmountException` for a banking app.

---

## Answers

### Part 1
1. **b**
2. **c**
3. **b**
4. **c**

### Part 2
1. Because `catch (...)` matches everything. If it were at the top, more specific handlers would never be reached.
2. `noexcept` tells the compiler (and the user) that a function is guaranteed not to throw any exceptions. This allows for certain optimizations.
3. `logic_error` represents bugs in the program's logic that could have been avoided (e.g., index out of bounds). `runtime_error` represents events outside the program's control (e.g., file not found).

### Part 3
```cpp
class InvalidAmountException : public std::exception {
public:
    const char* what() const noexcept override {
        return "Transaction Failed: Invalid amount provided.";
    }
};
```
