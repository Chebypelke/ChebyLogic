# ChebyLogic - Header-only logic library

[![ChebyLogic CI](https://github.com/Chebypelke/ChebyLogic/actions/workflows/cmake-single-platform.yml/badge.svg)](https://github.com/Chebypelke/ChebyLogic/actions/workflows/cmake-single-platform.yml)

ChebyLogic is a lightweight, header-only C++ library providing Boolean logic operations. Both the library and its test suite are written in C++23.

## Features

- Header-only architecture.
- C++23 support.
- `constexpr` logic gate operations.
- CMake integration.
- Automated tests with CTest.

### Testers

- Compile-time tests using `static_assert`.
- Runtime tests using `assert`.

## Project Structure


```
ChebyLogic/
├── include
│   └── ChebyLogic
│       ├── ChebyLogic.hpp
│       ├── detail/
│       └── Gates/
├── src/
│   └── asm/
├── tests/
│   └── asm/
├── LICENCE
├── README.md
└── CMakeLists.txt
```

## Licence

This project is licensed under the MIT License. See [LICENCE](LICENCE) for details.