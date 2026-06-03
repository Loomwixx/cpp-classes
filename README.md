# C++ Advanced OOP: Factories, Iterators & JSON Serialization

This repository contains a comprehensive C++ project demonstrating advanced Object-Oriented Programming principles, design patterns, and integration with third-party libraries. 

The project is divided into two main architectural subsystems: a Geometric Figure Generator and a Product Management System.

## Core Architecture & Features

### 1. Geometric Figures System
* **Interfaces & Polymorphism:** Implemented a base `Figure` interface with pure virtual methods, extended by concrete classes (`Square`, `Rectangle`, `Triangle`).
* **Factory Pattern:** Designed a `PrimitiveFactory` to instantiate objects dynamically based on `enum class` types.
* **Custom STL-Compatible Iterators:** Developed a custom input iterator (`FiguresIterator`) from scratch, overloading essential operators (`++`, `*`, `==`, `!=`).

### 2. Product Management & Serialization
* **Class Hierarchies & DRY Principle:** Built a scalable product hierarchy using an `IProduct` interface. Implemented an intermediate base class (`BasicProduct`) to centralize common JSON serialization logic and avoid code duplication across derived products (e.g., `IndustrialServerRack`, `TV`).
* **JSON Parsing:** Integrated the **PicoJson** library within the base class to parse complex object states and flag arrays into JSON format.
* **Enum Reflection:** Utilized the **MagicEnum** library for seamless string-to-enum conversions during serialization.
* **Advanced Factory:** Implemented a `ProductFactory` that dynamically constructs complex objects based on JSON configurations and class names.

## Tech Stack & Tools
* **Language:** Modern C++
* **Libraries:** GoogleTest (GTest), PicoJson, MagicEnum
* **Build System:** CMake

## How to Build
```bash
mkdir build
cd build
cmake ..
cmake --build .
ctest -V