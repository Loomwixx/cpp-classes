# Class hierarchies, factories and JSON

[![CI](https://github.com/Loomwixx/cpp-classes/actions/workflows/ci.yml/badge.svg)](https://github.com/Loomwixx/cpp-classes/actions/workflows/ci.yml)

Two small object-oriented systems: geometric figures and a product catalogue that is serialized to and from JSON.

## What's inside

- Figures: a `Figure` base class with `Square`, `Rectangle` and `Triangle`, created by a `PrimitiveFactory` from an `enum class`
- `FiguresIterator`: a hand-written input iterator (`++`, `*`, `==`, `!=`)
- Products: an `IProduct` interface and a `BasicProduct` base class that holds the shared JSON logic, so concrete products (`TV`, `GlassWare`, `IndustrialServerRack` and others) stay short
- `ProductFactory` builds products from a class name and a JSON config

Third-party headers included in the repo: [PicoJSON](https://github.com/kazuho/picojson) for JSON and [magic_enum](https://github.com/Neargye/magic_enum) for enum-to-string conversion (both MIT, licenses kept next to the headers).

## Build and run

Requires CMake 3.24+ and GCC 13 (the code uses C++23). GoogleTest is downloaded automatically.

```bash
cmake -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

## Context

Written as a lab for the Programming Languages II course at AGH University of Krakow. The task specification and the GoogleTest suite were provided by the course; the implementation is mine. The code builds with `-Wall -Wextra -Werror` and a long list of extra warnings, and is formatted with clang-format.
