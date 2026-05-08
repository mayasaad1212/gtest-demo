cmake_minimum_required(VERSION 3.14)
project(gtest_demo CXX)
set(CMAKE_CXX_STANDARD 17)

find_package(GTest REQUIRED)
include_directories(${GTEST_INCLUDE_DIRS})

add_executable(test_prime
    test_prime.cpp
    factorize.cpp
)

target_link_libraries(test_prime
    ${GTEST_BOTH_LIBRARIES}
    pthread
)

enable_testing()
add_test(NAME PrimeTests COMMAND test_prime)
