cmake_minimum_required(VERSION 3.25)

project(ChebyLogic
    VERSION 0.2.0
    DESCRIPTION "Header-only logic library"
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


option(CHEBYLOGIC_BUILD_TESTS "Build ChebyLogic test suite" ${PROJECT_IS_TOP_LEVEL})

if (CHEBYLOGIC_BUILD_TESTS)
    include(CTest)

    if(BUILD_TESTING)
        block()
            set(CHEBYLOGIC_TESTS
                    NullaryTests 
                    UnaryTests
                    BinaryTests
                    TernaryTests
            )

            foreach(test_name IN LISTS CHEBYLOGIC_TESTS)
                add_executable(${test_name} "tests/${test_name}.cpp")

                target_link_libraries(${test_name} 
                    PRIVATE 
                        ChebyLogic::ChebyLogic
                )

                set_target_properties(${test_name} PROPERTIES
                    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/testers"
                    CXX_EXTENSIONS OFF
                )
            endforeach()
            
        endblock()
    endif()
endif()