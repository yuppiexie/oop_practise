cmake_minimum_required(VERSION 3.16)
project(MDI LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets Sql)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets Sql)

add_executable(MDI WIN32
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    employeedialog.cpp
    employeedialog.h
    employeedialog.ui
    plaindialog.cpp
    plaindialog.h
    plaindialog.ui
    employeelistdialog.cpp
    employeelistdialog.h
    employeelistdialog.ui
    plainlistdialog.cpp
    plainlistdialog.h
    plainlistdialog.ui
    logger.cpp
    logger.h
    sqlitedbmanager.cpp
    sqlitedbmanager.h
    practise1.cpp
    practise1.h
    practise4.cpp
    practise4.h
    "practise4(base).cpp"
    "practise4(base).h"
)

if(MSVC)
    target_compile_options(MDI PRIVATE /utf-8)
endif()

target_link_libraries(MDI PRIVATE Qt${QT_VERSION_MAJOR}::Widgets Qt${QT_VERSION_MAJOR}::Sql)
