cmake_minimum_required(VERSION 3.16)
project(kursach LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets)

qt_add_executable(kursach
    src/main.cpp
    src/mainwindow.cpp
    src/mainwindow.h
    src/mainwindow.ui
    src/resistor_circuit.cpp
    src/resistor_circuit.h
    src/timed_resistor_circuit.cpp
    src/timed_resistor_circuit.h
)

set_target_properties(kursach PROPERTIES
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(kursach PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Widgets
)

get_target_property(QT_CORE_TYPE Qt6::Core TYPE)
if(MINGW AND QT_CORE_TYPE STREQUAL "STATIC_LIBRARY")
    target_link_options(kursach PRIVATE
        -static
        -static-libgcc
        -static-libstdc++
    )
    if(TARGET Qt6::QWindowsIntegrationPlugin)
        qt_import_plugins(kursach INCLUDE Qt6::QWindowsIntegrationPlugin)
    endif()
endif()
