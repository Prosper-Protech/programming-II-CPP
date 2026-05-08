# Module 07: Exception Handling

## Overview
Errors are inevitable in programming. However, a professional program should handle errors gracefully instead of crashing. This module introduces **Exception Handling**, a mechanism to detect and handle runtime anomalies.

## Objectives
- Understand the "Try-Catch" mechanism.
- Learn to `throw` exceptions when things go wrong.
- Catch multiple types of exceptions using different blocks.
- Utilize standard exceptions from the `<stdexcept>` library.
- Create your own custom exception classes.
- Understand the importance of "Exception Safety" (ensuring no resources are leaked when an error occurs).

## Files in this Module
- `notes.md`: Theoretical guide to error handling logic.
- `practicals.md`: Hands-on exercises for robust coding.
- `quiz.md`: Logic and syntax test on exceptions.
- `assignments.md`: Real-world error handling scenarios.
- `programs/`:
  - `atm_validation.cpp`
  - `division_checker.cpp`
  - `login_auth.cpp`

## What You Will Learn
1. **The Try-Catch-Throw Workflow**: How to redirect control flow during an error.
2. **Separation of Concerns**: Keeping your error logic separate from your business logic.
3. **Robust Input Validation**: Preventing crashes from invalid user data.
4. **Custom Exceptions**: Creating meaningful error messages for specific application domains.
