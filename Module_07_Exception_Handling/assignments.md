# Module 07 Assignment: Building Resilient Apps

## Problem 1: ATM Validator
**Task**: Design an ATM withdrawal system.
- Custom Exceptions: `InsufficientFundsException`, `DailyLimitExceededException`.
- Logic: 
    - Initial Balance = $5000.
    - Daily Limit = $1000.
    - Throw appropriate exceptions based on user input.
    - In `main()`, use a `while` loop so the user can try again if they hit an exception.

## Problem 2: User Registration Suite
**Task**: Build a registration system.
- Throw exceptions if:
    1. Username is shorter than 5 characters (`length_error`).
    2. Password does not contain a digit (`invalid_argument`).
    3. User is under 18 (`domain_error`).
- Use separate `catch` blocks for each error type.

## Problem 3: Safe Math Calculator
**Task**: Build a calculator that handles:
- Division by zero.
- Negative square roots (use `cmath` and throw if `val < 0`).
- Overflow (detect if result > `INT_MAX`).

## Submission Requirements
- All exceptions must provide helpful error messages.
- Demonstrate "Rethrowing" in at least one problem.
- Include a summary of why Exception Handling is better than returning error codes (like -1).
