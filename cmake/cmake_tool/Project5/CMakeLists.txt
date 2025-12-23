cmake_minimum_required(VERSION 3.10)

project(ModernCMakeTutorial)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(MathLib)

add_executable(MyCalculator main.cpp)//

target_link_libraries(MyCalculator PRIVATE MyStaticMath)