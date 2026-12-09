cmake_minimum_required(VERSION 3.16)

project(calculatrice LANGUAGES CXX)

find_package(Qt6Widgets REQUIRED)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

add_executable(calculatrice calculatrice.cpp
    calcul.hpp calcul.cpp)
target_link_libraries(calculatrice Qt6::Widgets)
target_compile_features(calculatrice PUBLIC cxx_std_17)
target_compile_options(calculatrice PRIVATE -Wall -Wpedantic)
