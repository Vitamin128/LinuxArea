add_library(MyStaticMath STATIC
    src/SimpleMath.cpp
)

target_include_directories(MyStaticMath PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

install(TARGETS MyStaticMath ARCHIVE DESTINATION lib)

install(DIRECTORY include/ DESTINATION include)