cmake_minimum_required(VERSION 3.16)
project(kursach LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

add_executable(kursach WIN32
    src/main.cpp
    src/mainwindow.cpp
    src/mainwindow.h
    src/mainwindow.ui
    src/resistor_circuit.cpp
    src/resistor_circuit.h
    src/timed_resistor_circuit.cpp
    src/timed_resistor_circuit.h
)

target_link_libraries(kursach PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
)
