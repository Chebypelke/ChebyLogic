cmake_minimum_required(VERSION 3.20)

project(ChebyLogic LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(ChebyLogic INTERFACE)
target_include_directories(ChebyLogic
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_executable(BinaryTests 
    tests/BinaryTests.cpp
)
target_link_libraries(BinaryTests PRIVATE ChebyLogic)

add_executable(UnaryTests
    tests/UnaryTests.cpp
)
target_link_libraries(UnaryTests PRIVATE ChebyLogic)

add_executable(NullaryTests
    tests/NullaryTests.cpp
)
target_link_libraries(NullaryTests PRIVATE ChebyLogic)