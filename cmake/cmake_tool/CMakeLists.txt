cmake_minimum_required(VERSION 3.0)

project(TestCMakeTools)
set(CMAKE_CXX_STANDARD 11)


# set_target_properties(main PROPERTIES RUNTIME_OUTPUT_DIRECTORY "/bin")

# set(files;sub.cc;main.cc;add.cc)
# target_include_directories(main ${CMAKE_CURRENT_SOURCE_DIR}/head/)
aux_source_directory(${CMAKE_CURRENT_SOURCE_DIR}/src SRC_LIST)
add_executable(main ${SRC_LIST})
target_include_directories(main PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/head/)
# set_target_properties(main PROPERTIES RUNTIME_OUTPUT_DIRECTORY "/bin")
# aux_source_directory(${CMAKE_CURRENT_BINARY_DIR},SRC_LIST)
# set(EXECUTABLE_OUTPUT_PATH,/bin)
include(CTest)

add_test(
    NAME testAdd
    COMMAND main
)

include(GNUInstallDirs)
install(TARGETS main RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})

include(CPack)