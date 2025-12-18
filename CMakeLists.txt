cmake_minimum_required(VERSION 3.16)
project(test_repos LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(test_repos
    test.cpp
    pch.cpp
)

target_include_directories(test_repos PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

find_package(Threads REQUIRED)
target_link_libraries(test_repos PRIVATE gtest gtest_main Threads::Threads)