
add_library(mymath_obj OBJECT mymath.cpp )

add_library(my_static_lib STATIC $<TARGET_OBJECTS:mymath_obj>)

add_library(my_shared_lib SHARED $<TARGET_OBJECTS:mymath_obj>)

# target_compile_features()
# target_compile_options()

set_property(TARGET mymath_obj PROPERTY POSITION_INDEPENDENT_CODE ON)


target_include_directories(my_static_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_include_directories(my_shared_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})


add_executable(main main.cc)

target_link_libraries(main PUBLIC my_static_lib my_shared_lib)


