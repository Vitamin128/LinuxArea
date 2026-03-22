cmake_minimum_required(VERSION 3.18)

project(ModerCalc VERSION 1.0.0 LANGUAGES CXX)

file(GLOB_RECURSE SOURCE "src/*.cpp")

add_library(ModernCalc STATIC ${SOURCE})

##添加库
add_library()