cmake_minimum_required(VERSION 3.25)

project(ChebyLogic
    VERSION 0.3.0
    DESCRIPTION "C++23 logic gates library with optional NASM backend"
    LANGUAGES CXX
)

if(PROJECT_IS_TOP_LEVEL AND NOT DEFINED CMAKE_EXPORT_COMPILE_COMMANDS)
    set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
endif()

add_library(ChebyLogic INTERFACE)
add_library(ChebyLogic::ChebyLogic ALIAS ChebyLogic)
target_compile_features(ChebyLogic INTERFACE cxx_std_23)
target_include_directories(ChebyLogic
    INTERFACE
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)

option(CHEBYLOGIC_BUILD_TESTS "Build ChebyLogic(C++) test suite" ${PROJECT_IS_TOP_LEVEL})
option(CHEBYLOGIC_ASM "ChebyLogic ASM backend" ${PROJECT_IS_TOP_LEVEL})

if(CHEBYLOGIC_ASM)
    option(CHEBYLOGIC_ASM_TESTS "Build ChebyLogic(ASM) test suite" ON)
endif()

if(CHEBYLOGIC_BUILD_TESTS OR (CHEBYLOGIC_ASM AND CHEBYLOGIC_ASM_TESTS))
    enable_testing()
endif()

if(CHEBYLOGIC_BUILD_TESTS)
    set(CHEBYLOGIC_CPP_TESTS_LIST
        NullaryTests
        UnaryTests
        BinaryTests
        TernaryTests
    )

    foreach(test_name IN LISTS CHEBYLOGIC_CPP_TESTS_LIST)
        add_executable(${test_name} "tests/${test_name}.cpp")

        target_link_libraries(${test_name}
            PRIVATE
                ChebyLogic::ChebyLogic
        )

        set_target_properties(${test_name} PROPERTIES
            RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/testers"
            CXX_EXTENSIONS OFF
        )

        add_test(NAME ${test_name} COMMAND ${test_name})
    endforeach()
endif()

if(CHEBYLOGIC_ASM)
    enable_language(ASM_NASM)

    add_library(ChebyLogic_ASM STATIC
        src/asm/Nullary.asm 
        src/asm/Unary.asm
        #src/asm/Binary.asm
        #src/asm/Ternary.asm
    )
    target_link_libraries(ChebyLogic_ASM
        PUBLIC
            ChebyLogic::ChebyLogic
    )
    add_library(ChebyLogic::ChebyLogic_ASM ALIAS ChebyLogic_ASM)

    if(CHEBYLOGIC_ASM_TESTS)
        set(CHEBYLOGIC_ASM_TESTS_LIST
            ASM_NullaryTests
            ASM_UnaryTests
            #ASM_BinaryTests
            #ASM_TernaryTests
        )

        foreach(test_name IN LISTS CHEBYLOGIC_ASM_TESTS_LIST)
            add_executable(${test_name} "tests/asm/${test_name}.cpp")

            target_link_libraries(${test_name}
                PRIVATE
                    ChebyLogic::ChebyLogic_ASM
            )

            set_target_properties(${test_name} PROPERTIES
                RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/testers"
                CXX_EXTENSIONS OFF
            )

            add_test(NAME ${test_name} COMMAND ${test_name})
        endforeach()
    endif()
endif()