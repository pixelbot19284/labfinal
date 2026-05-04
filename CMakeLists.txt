cmake_minimum_required(VERSION 4.2)
project(WeatherService)

set(CMAKE_CXX_STANDARD 20)

add_executable(WeatherService main.cpp
        Service.h
        Weather.cpp
        Weather.h
        JsonService.cpp
        JsonService.h
        JsonService.h)


target_include_directories(WeatherService PRIVATE ${CMAKE_SOURCE_DIR})