cmake_minimum_required(VERSION 3.31)
project(my_first_native_mod)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreadedDLL")

add_library(my_first_native_mod SHARED dllmain.cpp)