# Module 09: STL - Detailed Notes

## 1. Containers
Containers are objects that store data.
- **Sequence Containers**: Maintain the order of elements (`vector`, `list`, `deque`).
- **Associative Containers**: Store data in sorted order for fast retrieval (`map`, `set`).
- **Container Adapters**: Provide a specific interface (`stack`, `queue`).

### Vector
A dynamic array that grows automatically.
```cpp
vector<int> v = {1, 2, 3};
v.push_back(4);
cout << v[0]; // Access like an array
```

### Map
Stores key-value pairs (like a dictionary).
```cpp
map<string, int> ages;
ages["Alice"] = 25;
cout << ages["Alice"];
```

## 2. Iterators
Iterators act like pointers to move through a container.
```cpp
vector<int> v = {10, 20, 30};
for (auto it = v.begin(); it != v.end(); ++it) {
    cout << *it << " ";
}
```

## 3. Algorithms
The `<algorithm>` header provides functions that work on containers via iterators.
```cpp
sort(v.begin(), v.end());      // Sorts elements
reverse(v.begin(), v.end());   // Reverses order
auto it = find(v.begin(), v.end(), 20); // Finds element
```

## 4. Selection Guide
| Container | Use Case | Advantage |
| :--- | :--- | :--- |
| `vector` | General purpose | Fast random access |
| `list` | Frequent middle inserts | Fast insertion/deletion |
| `map` | Searching by key | O(log n) lookup |
| `stack` | LIFO logic | Simple interface |

> [!TIP]
> Use `vector` by default unless you have a specific reason to use something else. It is the most cache-friendly container.
