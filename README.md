<h1 align="center">
  <img src="https://upload.wikimedia.org/wikipedia/commons/1/18/ISO_C%2B%2B_Logo.svg" width="100" />
  <br>
  C++ Module 07
</h1>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B98-blue?style=for-the-badge&logo=c%2B%2B" />
  <img src="https://img.shields.io/badge/Concept-Templates-blue?style=for-the-badge" />
  <img src="https://img.shields.io/badge/School-42-black?style=for-the-badge" />
</p>

---

## 📖 Introduction

This module marks the introduction to **Templates** in C++. Templates are a powerful feature that allows for generic programming, enabling you to write code that is independent of any particular type. You will learn how to create template functions and classes, ensuring type safety while maintaining code reusability.

## 🛠️ Exercises

### [ex00: Start with a few functions](ex00/)
The basics of function templates.
- **Goal**: Implement common global function templates: `swap`, `min`, and `max`.
- **Key Concepts**: Working with any type that supports comparison and assignment operators.

### [ex01: Iter](ex01/)
Applying templates to arrays and functions.
- **Goal**: Create a template function `iter` that executes a function on every element of an array.
- **Key Concepts**: Passing functions as arguments and working with arrays of different types.

### [ex02: Array](ex02/)
Building a template class.
- **Goal**: Implement a class template `Array` that mimics the behavior of a standard array but with added safety and functionality.
- **Key Concepts**: Template class structure, dynamic memory management within templates, and overloading the `[]` operator for index-based access with bound checking.

## 📝 Learning Objectives

- **Generic Programming**: Writing code that works with any data type.
- **Function Templates**: Creating logic once for multiple types.
- **Class Templates**: Encapsulating data and behavior in a type-independent way.
- **`template<typename T>`**: Understanding the syntax for making code generic.
- **Orthodox Canonical Form in Templates**: Ensuring proper memory management for generic classes.

## 🚀 Usage

1. Navigate to an exercise folder:
   ```bash
   cd ex02
   ```
2. Build the project:
   ```bash
   make
   ```
3. Run the tests:
   ```bash
   ./array
   ```

---

<p align="center">
  <i>Part of the 42 C++ Pool. Developed by shkaruna.</i>
</p>
