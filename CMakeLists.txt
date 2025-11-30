cmake_minimum_required(VERSION 3.30)
project(Lab_01)

set(CMAKE_CXX_STANDARD 20)

add_executable(Lab_01 main.cpp
        mac/client_mac.cpp
        win/client_win.cpp
        linux/client_linux.cpp
        mac/client_mac.h
        linux/client_linux.h
        win/client_win.h)
