# Module 08 Quiz: Generic Programming

## Part 1: Multiple Choice
1. What does the `T` in `template <typename T>` stand for?
   a) Target
   b) Type (Placeholder)
   c) Template
   d) Total

2. Which keyword is equivalent to `typename` in templates?
   a) `auto`
   b) `class`
   c) `struct`
   d) `decltype`

3. When is the code for a template function actually generated?
   a) When the program is written.
   b) During runtime.
   c) During compilation, when the template is instantiated.
   d) Never.

4. Template Specialization is used to:
   a) Make a template faster.
   b) Handle a specific data type differently from the general template.
   c) Inherit from a template.
   d) Prevent the template from being used with strings.

## Part 2: Theory Questions
1. Explain the difference between Function Overloading and Function Templates.
2. What happens if you call a template function with a type that doesn't support an operator used inside the template (e.g., `+`)?
3. Why are templates often defined entirely in header files?

## Part 3: Practical Coding Question
Write a function template that returns the square of any numeric type.

---

## Answers

### Part 1
1. **b**
2. **b**
3. **c**
4. **b**

### Part 2
1. Function Overloading requires you to write the code for every type manually. Templates allow you to write the logic once and let the compiler generate the versions you need.
2. A compile-time error will occur. The compiler will complain that the type does not support the required operation.
3. Because the compiler needs the full definition of the template to instantiate it for specific types. If the definition is in a `.cpp` file, other files won't be able to "see" it during compilation.

### Part 3
```cpp
template <typename T>
T square(T val) {
    return val * val;
}
```
