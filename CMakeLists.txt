cmake_minimum_required(VERSION 4.1)
project(TC_3_Y_4)

set(CMAKE_CXX_STANDARD 20)

add_executable(TC_3_Y_4 main.cpp
        CalculadorPrecio.cpp
        CalculadorPrecio.h
        ImpresorFactura.cpp
        ImpresorFactura.h)
