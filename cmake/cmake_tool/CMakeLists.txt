project(TestCMakeTools)


add_executable(main main.cc)

include(CTest)

add_test(
    NAME testAdd
    COMMAND main
)

include(GNUInstallDirs)
install(TARGETS main)

include(CPack)