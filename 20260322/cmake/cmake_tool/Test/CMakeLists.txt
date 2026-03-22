cmake_minimum_required(VERSION 3.10)
project(MyApp)

add_executable(MyApp test.cc)

# 1. 查找库文件
# 在系统路径(/usr/local/lib等)中查找名为 MyStaticMath 的库
# 结果存入变量 MY_MATH_LIB 中
find_library(MY_MATH_LIB MyStaticMath)

if(NOT MY_MATH_LIB)
    message(FATAL_ERROR "Could not find MyStaticMath library!")
endif()

# 2. 链接
# 编译器会自动在 /usr/local/include 找头文件，在 /usr/local/lib 找库
# 所以这里只需要链接库文件路径即可
target_link_libraries(MyApp PRIVATE ${MY_MATH_LIB})