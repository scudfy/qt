cmake_minimum_required(VERSION 3.16)

project(QObjectInheritanceExample LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(qobject_inheritance_example
    src/BaseObject.cpp
    src/BaseObject.h
    src/DerivedObject.cpp
    src/DerivedObject.h
    src/main.cpp
)

target_link_libraries(qobject_inheritance_example
    PRIVATE
        Qt6::Core
)
