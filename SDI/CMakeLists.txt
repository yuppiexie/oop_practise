cmake_minimum_required(VERSION 3.16)
project(SDI LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)

add_executable(SDI WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    practise1.cpp
    practise1.h
    "practise4(base).cpp"
    "practise4(base).h"
)

if(MSVC)
    target_compile_options(SDI PRIVATE /utf-8)
endif()

target_link_libraries(SDI PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
