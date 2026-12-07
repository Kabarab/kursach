QT += core gui widgets

CONFIG += c++17

SOURCES += \
    src/main.cpp \
    src/mainwindow.cpp \
    src/resistor_circuit.cpp \
    src/timed_resistor_circuit.cpp

HEADERS += \
    src/mainwindow.h \
    src/resistor_circuit.h \
    src/timed_resistor_circuit.h

FORMS += \
    src/mainwindow.ui

TARGET = kursach
TEMPLATE = app
