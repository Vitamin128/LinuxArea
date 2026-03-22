cmake_minimum_required(VERSION 3.28)

# 必须在project()之前设置
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(DemoProject CXX)

add_subdirectory(lib)

add_executable(app src/main.cpp)

# target_include_directories(app PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/lib/math.hpp)


target_link_libraries(app PRIVATE math_lib)

target_compile_definitions(app PRIVATE DEMO_VERSION)

set_target_properties(app PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin_output")

get_target_property(MATH_LIB_DIR app RUNTIME_OUTPUT_DIRECTORY)

message(STATUS "Math lib is being built to:${MATH_LIB_DIR}")

file(READ "${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp" VERSION_STRING)

message(STATUS "/src/main.cpp:${VERSION_STRING}" )

install(TARGETS app RUNTIME DESTINATION bin)

install(FILES lib/math.hpp DESTINATION include)
