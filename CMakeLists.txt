cmake_minimum_required(VERSION 3.16)

project(oop_01_lab)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(vowels src/vowels.cpp)
add_executable(oop_01_lab src/main.cpp)
target_link_libraries(oop_01_lab PRIVATE vowels)

enable_testing()
find_package(GTest REQUIRED)

add_executable(tests tests/test_vowels.cpp)
target_link_libraries(tests GTest::gtest_main vowels)

add_test(NAME VowelsTest COMMAND tests)
