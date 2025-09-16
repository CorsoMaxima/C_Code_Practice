cmake_minimum_required(VERSION 3.31)
project(C_family C)

set(CMAKE_C_STANDARD 11)

add_executable(C_family main.c
        toNumberFunction.c
        toNumberFunction.h
)
