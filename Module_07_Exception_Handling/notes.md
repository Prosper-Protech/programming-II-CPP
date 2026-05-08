# Module 07: Exception Handling - Detailed Notes

## 1. The Basics
Exception handling in C++ is built around three keywords:
- `try`: Identifies a block of code in which exceptions might occur.
- `throw`: Used to signal the occurrence of an anomaly.
- `catch`: Used to handle the exception.

```cpp
try {
    if (divisor == 0) throw "Division by zero!"; // Throws a string
    cout << 10 / divisor;
} catch (const char* msg) {
    cerr << "Error: " << msg << endl;
}
```

## 2. Multiple Catch Blocks
You can have several `catch` blocks to handle different types of exceptions.

```cpp
try {
    // some code
} catch (int e) {
    // handles integer exceptions
} catch (string s) {
    // handles string exceptions
} catch (...) {
    // generic catch-all handler
}
```

## 3. Standard Exceptions
C++ provides a hierarchy of exception classes in the `<stdexcept>` header:
- `std::runtime_error`
- `std::logic_error`
- `std::out_of_range`
- `std::bad_alloc` (when `new` fails)

```cpp
#include <stdexcept>
try {
    vector<int> v(5);
    v.at(10); // Throws std::out_of_range
} catch (const out_of_range& e) {
    cout << e.what() << endl; // Prints "vector::_M_range_check"
}
```

## 4. Custom Exceptions
You can create your own exception by inheriting from `std::exception`.

```cpp
class MyException : public std::exception {
public:
    const char* what() const noexcept override {
        return "This is my custom error!";
    }
};
```

## 5. Rethrowing Exceptions
Sometimes a `catch` block might perform some cleanup and then re-pass the exception to an outer handler.

```cpp
catch (exception& e) {
    // clean up memory/files
    throw; // Rethrows the same exception
}
```

> [!WARNING]
> Never throw exceptions from a **Destructor**. If another exception is already active, the program will terminate immediately (`std::terminate`).
