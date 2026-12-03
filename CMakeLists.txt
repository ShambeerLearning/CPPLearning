cmake_minimum_required(VERSION 4.3)
project(CPPLearning)

set(CMAKE_CXX_STANDARD 14)

if(MSVC)
    add_compile_options(/utf-8)
endif()

add_executable(CPPLearning
        "src/lessons/lesson6/file5.cpp")
