# Module 05: Pointers and Dynamic Memory - Detailed Notes

## 1. What is a Pointer?
A pointer is a variable that stores the **memory address** of another variable.

```cpp
int x = 10;
int* ptr = &x; // ptr stores the address of x

cout << x;    // 10
cout << &x;   // 0x61ff08 (address)
cout << ptr;  // 0x61ff08
cout << *ptr; // 10 (Dereferencing: accessing the value at address)
```

## 2. Pointer Arithmetic
You can add or subtract integers from pointers. The pointer moves by the size of the data type it points to.

```cpp
int arr[5] = {10, 20, 30, 40, 50};
int* p = arr; // Points to arr[0]
p++;          // Now points to arr[1]
```

## 3. Dynamic Memory Allocation
In C++, you can request memory during runtime using `new`. This memory is allocated on the **Heap**.

```cpp
int* p = new int; // Allocate space for one int
*p = 100;
delete p;        // Deallocate to prevent memory leak

int* arr = new int[10]; // Allocate array of 10 ints
delete[] arr;           // Use delete[] for arrays
```

## 4. Common Issues
- **Memory Leak**: Allocating memory but failing to `delete` it.
- **Dangling Pointer**: A pointer that points to a memory location that has already been deleted.
- **Null Pointer**: A pointer that points to nothing (`nullptr`). Always check before dereferencing!

## 5. Smart Pointers (C++11 and later)
To automate memory management, Modern C++ provides Smart Pointers in the `<memory>` header.

- `std::unique_ptr`: Sole owner of an object. Deleted automatically when out of scope.
- `std::shared_ptr`: Multiple pointers can point to the same object. Deleted when the last pointer is gone.

```cpp
#include <memory>
unique_ptr<int> smartPtr = make_unique<int>(10);
// No need to call delete!
```

> [!CAUTION]
> Every `new` must have a corresponding `delete`. Every `new[]` must have a `delete[]`. Failing to do so causes your program to consume more and more memory over time.
