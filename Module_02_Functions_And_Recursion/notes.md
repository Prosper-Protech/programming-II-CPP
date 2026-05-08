# Module 02: Functions and Recursion - Detailed Notes

## 1. Function Declaration and Definition
A **declaration** (prototype) tells the compiler about the function's name, return type, and parameters. The **definition** contains the actual body.

```cpp
// Declaration
int add(int a, int b);

int main() {
    int sum = add(5, 3); // Call
    return 0;
}

// Definition
int add(int a, int b) {
    return a + b;
}
```

## 2. Function Overloading
C++ allows multiple functions to have the same name as long as their **parameter lists** (number or type of arguments) are different.

```cpp
void print(int i) { cout << "Int: " << i << endl; }
void print(double d) { cout << "Double: " << d << endl; }
void print(string s) { cout << "String: " << s << endl; }
```
*Note: Overloading based solely on return type is not allowed.*

## 3. Default Arguments
You can provide default values for parameters. If the caller omits them, the default is used.

```cpp
void greet(string name, string title = "Guest") {
    cout << "Hello, " << title << " " << name << endl;
}
// Calls:
greet("John");           // Hello, Guest John
greet("Doe", "Captain"); // Hello, Captain Doe
```

## 4. Inline Functions
The `inline` keyword suggests the compiler replace the function call with the actual code to reduce overhead. Best for small, frequently called functions.

```cpp
inline int square(int x) { return x * x; }
```

## 5. Scope and Lifetime
- **Local Scope**: Variables declared inside a block `{}`. Created when the block starts, destroyed when it ends.
- **Global Scope**: Declared outside all functions. Lasts for the program duration.
- **Static Variables**: Declared with `static` inside a function. They retain their value between function calls.

## 6. Recursion
Recursion is when a function calls itself. Every recursive function needs:
1. **Base Case**: A condition to stop the recursion.
2. **Recursive Step**: Calling itself with a simpler version of the problem.

### The Factorial Example:
$n! = n \times (n-1)!$
Base Case: $0! = 1$

```cpp
int factorial(int n) {
    if (n <= 1) return 1; // Base case
    return n * factorial(n - 1); // Recursive step
}
```

> [!WARNING]
> Forgetting a base case leads to **Infinite Recursion**, which eventually causes a **Stack Overflow**.
