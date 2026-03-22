# cmake_minimum_required(VERSION 3.18)

# project(TestCMakeTools)
# set(CMAKE_CXX_STANDARD 11)


# # set_target_properties(main PROPERTIES RUNTIME_OUTPUT_DIRECTORY "/bin")

# # set(files;sub.cc;main.cc;add.cc)
# # target_include_directories(main ${CMAKE_CURRENT_SOURCE_DIR}/head/)
# set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
# aux_source_directory(${CMAKE_CURRENT_SOURCE_DIR}/src SRC_LIST)
# add_executable(main ${SRC_LIST})
# target_include_directories(main PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/head/)
# # set_target_properties(main PROPERTIES RUNTIME_OUTPUT_DIRECTORY "/bin")
# # aux_source_directory(${CMAKE_CURRENT_BINARY_DIR},SRC_LIST)
# # set(EXECUTABLE_OUTPUT_PATH,/bin)
# include(CTest)

# add_test(
#     NAME testAdd
#     COMMAND main
# )

# message(STATUS "CMAKE_BINARY_DIR: ${CMAKE_BINARY_DIR}")
# message(STATUS "CMAKE_CURRENT_BINARY_DIR: ${CMAKE_CURRENT_BINARY_DIR}")
# message(STATUS "CMAKE_SOURCE_DIR: ${CMAKE_SOURCE_DIR}")
# message(STATUS "CMAKE_CURRENT_SOURCE_DIR: ${CMAKE_CURRENT_SOURCE_DIR}")


# include(GNUInstallDirs)
# install(TARGETS main RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})

# include(CPack)

# cmake_minimum_required(VERSION 3.18)

# project(TestCMake VERSION 3.1.18 LANGUAGES C CXX)

# set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# add_executable(main src/main.cc)

# include(GNUInstallDirs)

# install(TARGETS main)

# message(STATUS "PROJECT_NAME" ${PROJECT_NAME})
# message(STATUS "PROJECT_VERSION" ${PROJECT_VERSION})
# message(STATUS "PROJECT_VERSION_MAJOR" ${PROJECT_VERSION_MAJOR})
# message(STATUS "PROJECT_VERSION_MINOR" ${PROJECT_VERSION_MINOR})
# message(STATUS "PROJECT_VERSION_PATCH" ${PROJECT_VERSION_PATCH})

# message(STATUS "CMAKE_INSTALL_PREFIX" ${CMAKE_INSTALL_PREFIX})
cmake_minimum_required(VERSION 3.18)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


project(DualLibProject VERSION 1.0 LANGUAGES CXX)

add_subdirectory(src)

include(GNUInstallDirs)