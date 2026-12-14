cmake_minimum_required(VERSION 3.10.0)
project(CPU-Monitor-System VERSION 0.1.0 LANGUAGES C CXX)

add_executable(CPU-Monitor-System src/main.cpp
    include/cpu.hpp
    src/cpu.cpp
    include/monitor.hpp
    src/monitor.cpp)

target_include_directories(${PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)