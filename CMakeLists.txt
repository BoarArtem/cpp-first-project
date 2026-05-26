cmake_minimum_required(VERSION 4.2)
project(firstProject)

set(CMAKE_CXX_STANDARD 20)

add_executable(firstProject main.cpp
        main.cpp
        firstTask/user_info.cpp
        secondTask/add_numbers.cpp
        thirdTask/average_arr.cpp
        firstTask/user_info.h
        secondTask/add_numbers.h
        thirdTask/average_arr.h
        fourthTask/converter.cpp
        fourthTask/converter.h
)
