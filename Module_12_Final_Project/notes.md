# Module 12: Final Project - Design Notes

## 1. Architecting the System
For large projects, avoid putting everything in one file. Use **Modular Programming**.

### Suggested Structure:
- `main.cpp`: Entry point and menu loop.
- `system.h` / `system.cpp`: The core logic class (e.g., `BankManager`).
- `models.h`: Data classes (e.g., `Account`, `Patient`, `Product`).
- `utils.h`: Helper functions for I/O and validation.

## 2. Best Practices
- **Use Encapsulation**: Data members should be `private`.
- **Prefer References**: Use `const string&` for parameters to avoid copies.
- **Exception Safety**: Use `try-catch` blocks around file operations and user inputs.
- **Modern STL**: Use `std::vector` and `std::map` instead of raw arrays.

## 3. Data Persistence Strategies
- **CSV**: Easiest for small datasets.
- **Binary**: Faster and more secure for large objects.
- **JSON (Optional)**: If you use an external library like `nlohmann/json`.

## 4. Documentation
A professional project includes:
- **Comments**: Explain *why*, not just *what*.
- **README**: How to compile and run.
- **Dev Log**: A list of features implemented and bugs fixed.

## 5. Compilation Instructions
Ensure students know how to compile multiple files:
```bash
# Using g++
g++ main.cpp system.cpp models.cpp -o my_app.exe
```

> [!IMPORTANT]
> The final project is a reflection of your growth. Prioritize **code quality** over the number of features.
