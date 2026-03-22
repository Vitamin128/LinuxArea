add_library(math_lib STATIC math.cpp)

# target_include_directories(math_lib PUBLIC
#     $<INSTALL_INTERFACE:include>
#     $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
# )

target_compile_options(math_lib PRIVATE -Wall -Wextra)

target_compile_features(math_lib PUBLIC cxx_std_17)

target_include_directories(math_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})


set_target_properties(math_lib PROPERTIES ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib_output")