# Module 01: C++ Fundamentals - Detailed Notes

## 1. Structure of a C++ Program
A standard C++ program follows a specific structure to ensure readability and correct compilation.

```cpp
#include <iostream> // Preprocessor directive

// Global namespace usage (not recommended for large projects, but common in learning)
using namespace std; 

// Function Prototype
void greet();

int main() {
    // Execution starts here
    greet();
    return 0; // Return 0 to OS indicating success
}

// Function Definition
void greet() {
    cout << "Hello, C++ World!" << endl;
}
```

### Key Components:
- **Preprocessor Directives**: Lines starting with `#` are processed before compilation. `#include` brings in external libraries.
- **Main Function**: The entry point of every C++ executable.
- **Namespaces**: Used to organize code into logical groups and prevent name collisions (`std` is the Standard Library namespace).

## 2. Variables and Data Types
C++ is a **statically-typed** language, meaning variable types are checked at compile time.

| Type | Size (typical) | Range |
| :--- | :--- | :--- |
| `int` | 4 bytes | -2,147,483,648 to 2,147,483,647 |
| `double` | 8 bytes | ~15 decimal digits of precision |
| `char` | 1 byte | Single character ('A') |
| `bool` | 1 byte | `true` or `false` |
| `string` | Variable | Sequence of characters (requires `<string>`) |

### Best Practice:
Always initialize your variables. Uninitialized variables contain "garbage" values from memory.
```cpp
int score = 0; // Good
int score;     // Bad
```

## 3. Operators and Expressions
- **Arithmetic**: `+`, `-`, `*`, `/`, `%` (modulus)
- **Relational**: `==`, `!=`, `<`, `>`, `<=`, `>=`
- **Logical**: `&&` (AND), `||` (OR), `!` (NOT)
- **Increment/Decrement**: `++x` (prefix), `x++` (postfix)

## 4. Control Statements
### Selection (if-else, switch)
```cpp
if (age >= 18) {
    cout << "Adult";
} else {
    cout << "Minor";
}

switch (grade) {
    case 'A': cout << "Excellent"; break;
    default: cout << "Keep trying";
}
```

### Iteration (for, while, do-while)
- **for**: Use when the number of iterations is known.
- **while**: Use when the condition is checked at the start.
- **do-while**: Ensures the block runs **at least once**.

## 5. Functions
Functions promote **DRY (Don't Repeat Yourself)** principles.

**Syntax:**
```cpp
return_type function_name(parameters) {
    // code
    return value;
}
```

## 6. Arrays and Strings
- **Arrays**: Fixed-size collection of same-type elements. `int scores[5];`
- **Strings**: Use `std::string` for dynamic length and powerful built-in methods like `.length()`, `.substr()`, and `.find()`.

## 7. Header Files
Header files (`.h` or `.hpp`) are used to declare functions, classes, and variables. They allow code to be shared across multiple source files (`.cpp`).

> [!TIP]
> Use `#include <iostream>` for system headers and `#include "my_header.h"` for local project headers.
