cmake_minimum_required(VERSION 3.10)
project(Simple2D LANGUAGES CXX)

# Optional: Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 1. Add all source files (including the extra one in src/)
add_executable(Simple2D 
    main.cpp 
    src/EqProcess.cpp
    src/EqSolve.cpp
)

# 2. Tell CMake to look in the 'include' directory for headers
# Use PRIVATE for executables; use PUBLIC if creating a library others will use.
target_include_directories(Simple2D PRIVATE include)


