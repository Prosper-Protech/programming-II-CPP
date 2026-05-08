# Module 08: Templates - Detailed Notes

## 1. Introduction to Templates
Templates allow you to define a "pattern" for a function or class. The compiler generates the actual code for a specific type only when you use it.

## 2. Function Templates
Used for algorithms that work the same way regardless of data type (e.g., swapping, finding max).

```cpp
template <typename T>
T myMax(T x, T y) {
    return (x > y) ? x : y;
}

int main() {
    cout << myMax<int>(3, 7);      // 7
    cout << myMax<double>(3.5, 2.1); // 3.5
}
```

## 3. Class Templates
Useful for containers (like a Stack or Array) that can hold any type of data.

```cpp
template <class T>
class Box {
private:
    T value;
public:
    void set(T v) { value = v; }
    T get() { return value; }
};
```

## 4. Multiple Parameters
You can use more than one generic type.

```cpp
template <typename T1, typename T2>
void displayPair(T1 a, T2 b) {
    cout << a << " and " << b << endl;
}
```

## 5. Template Specialization
Sometimes you need a specific behavior for one particular type (e.g., `char*` vs `string`).

```cpp
template <>
class Box<char> {
    // Special logic for char
};
```

## 6. Advantage vs Virtual Functions
- **Templates**: Resolved at **Compile-time** (Static). No runtime overhead.
- **Virtual Functions**: Resolved at **Runtime** (Dynamic). Slight overhead due to vtable lookup.

> [!TIP]
> Use `typename` and `class` interchangeably in template headers. Modern C++ style generally prefers `typename`.
