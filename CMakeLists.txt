cmake_minimum_required(VERSION 3.10)
project(Set)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основна програма
add_executable(set_program
    Source.cpp
    Set.cpp
    Set.h
)

target_include_directories(set_program PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

# Google Test
include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.13.0.zip
)
FetchContent_MakeAvailable(googletest)

# Юніт тести з Google Test
add_executable(set_tests
    tests.cpp
    Set.cpp
    Set.h
)

target_link_libraries(set_tests
    gtest_main
    gtest
)

target_include_directories(set_tests PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
