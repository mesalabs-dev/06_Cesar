cmake_minimum_required(VERSION 4.4)
project(06_Cesar)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(06_Cesar
        main.cpp
        cesar.h
        cesar.cpp
        cesar.h)
