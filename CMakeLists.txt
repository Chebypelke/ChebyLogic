cmake_minimum_required(VERSION 3.20)

project(ChebyLogic LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(ChebyLogic INTERFACE)
target_include_directories(ChebyLogic
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

include(CTest)

block() # Testers
    add_executable(TernaryTests
        tests/TernaryTests.cpp
    )
    target_link_libraries(TernaryTests PRIVATE ChebyLogic)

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
endblock()

set_target_properties(
    BinaryTests
    UnaryTests
    NullaryTests
    TernaryTests
    PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/testers"
)

if(BUILD_TESTING)
    add_test(NAME UnaryTests COMMAND UnaryTests)
    add_test(NAME BinaryTests COMMAND BinaryTests)
    add_test(NAME NullaryTests COMMAND NullaryTests)
    add_test(NAME TernaryTests COMMAND TernaryTests)
endif()