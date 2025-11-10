cmake_minimum_required(VERSION 4.0)
project(CSS342_Project1)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(CSS342_Project1
        main.cpp
        time_span.cpp
        time_span.h
        vending_bank.h)
