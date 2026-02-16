cmake_minimum_required(VERSION 4.1)
project(LibreriaTarea)

set(CMAKE_CXX_STANDARD 20)

add_executable(LibreriaTarea main.cpp
        Material.cpp
        Material.h
        Libro.cpp
        Libro.h)
