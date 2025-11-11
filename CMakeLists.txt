cmake_minimum_required(VERSION 3.31)
project(my_first_native_mod)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreadedDLL")

include(cmake/CPM.cmake)

CPMAddPackage("gh:BasedInc/libhat@0.9.0")
CPMAddPackage("gh:TsudaKageyu/minhook@1.3.4")

add_library(my_first_native_mod SHARED dllmain.cpp)
target_link_libraries(my_first_native_mod PRIVATE
        libhat::libhat
        minhook)