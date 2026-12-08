# ChebyLogic - C++ Logic Gates Library

[![ChebyLogic CI](https://github.com/Chebypelke/ChebyLogic/actions/workflows/cmake-single-platform.yml/badge.svg)](https://github.com/Chebypelke/ChebyLogic/actions/workflows/cmake-single-platform.yml)

ChebyLogic is a lightweight C++23 library providing Boolean logic operations through a header-only C++ implementation and an optional x86-64 NASM backend.

## Features

- C++23 support.
- Header-only C++ implementation.
- `constexpr` C++ logic gate operations.
- Optional x86-64 NASM backend.
- CMake integration.
- Automated tests with CTest.

### Testers

- Compile-time tests using `static_assert`.
- Runtime tests using `assert`.

## Project Structure


```
ChebyLogic/
├── include/
│   └── ChebyLogic/
│       ├── ASM/
│       |   ├── detail/
│       |   └── Gates/
│       ├── detail/
│       ├── Gates/
│       ├── ChebyLogic.hpp
│       └── ChebyLogicASM.hpp
├── src/
│   └── asm/
├── tests/
│   └── asm/
├── LICENSE
├── README.md
└── CMakeLists.txt
```

## Build from source

### Clone repo

```bash
git clone https://github.com/Chebypelke/ChebyLogic.git
```

### Build options

Build ASM backend:
```bash
cmake -B build -DCHEBYLOGIC_ASM=ON -DCHEBYLOGIC_ASM_TESTS=OFF -DCHEBYLOGIC_BUILD_TESTS=OFF
cmake --build build -j$(nproc)
```

Build ASM backend with testers:
```bash
cmake -B build -DCHEBYLOGIC_ASM=ON -DCHEBYLOGIC_ASM_TESTS=ON -DCHEBYLOGIC_BUILD_TESTS=OFF
cmake --build build -j$(nproc)
```

Full build:
```bash
cmake -B build -DCHEBYLOGIC_ASM=ON -DCHEBYLOGIC_ASM_TESTS=ON -DCHEBYLOGIC_BUILD_TESTS=ON
cmake --build build -j$(nproc)
```

## Licence

This project is licensed under the MIT License. See [LICENCE](LICENCE) for details.