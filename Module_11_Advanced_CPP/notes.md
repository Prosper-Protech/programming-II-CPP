# Module 11: Advanced C++ - Detailed Notes

## 1. Namespaces
Namespaces prevent name collisions by grouping related entities under a unique name.

```cpp
namespace Billing {
    void print() { cout << "Billing Print" << endl; }
}

namespace Inventory {
    void print() { cout << "Inventory Print" << endl; }
}

int main() {
    Billing::print();
    Inventory::print();
}
```

## 2. Auto and Type Inference
The `auto` keyword tells the compiler to deduce the variable type from its initializer.

```cpp
auto x = 10;        // x is int
auto y = 3.14;      // y is double
auto s = "Hello";   // s is const char*
```

## 3. Lambda Expressions
Lambdas are anonymous functions defined inside another function.

**Syntax**: `[capture](parameters) -> return_type { body }`

```cpp
auto sum = [](int a, int b) { return a + b; };
cout << sum(5, 5); // 10
```

## 4. References
A reference is an alias for an existing variable. Unlike pointers:
- They must be initialized when created.
- They cannot be null.
- They cannot be changed to refer to another variable.

```cpp
int x = 10;
int& ref = x; // ref is an alias for x
ref = 20;     // x is now 20
```

## 5. R-value References (&&)
Introduced in C++11, they allow for **Move Semantics**, which avoids expensive deep copies of temporary objects.

```cpp
void process(int&& x) { /* Move logic */ }
```

> [!TIP]
> Use `auto` with complex types like STL iterators to keep your code clean.
> Instead of `std::vector<int>::iterator it = v.begin();`
> Use `auto it = v.begin();`
