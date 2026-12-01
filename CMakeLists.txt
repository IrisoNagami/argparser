cmake_minimum_required(VERSION 3.0)
project(argparser)
set(CMAKE_CXX_STANDARD 17)

add_executable(example
    main.cpp
    argparser.cpp
    argparser.hpp
)

