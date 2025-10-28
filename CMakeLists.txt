cmake_minimum_required(VERSION 3.16)

project(Medians LANGUAGES CXX VERSION 1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

add_executable(
    medians src/main.cpp
)

#include(GNUInstallDirs)
#install(TARGETS medians
#    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
#    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
#)

enable_testing()

add_test(NAME Runs  COMMAND medians)

add_test(NAME Usage COMMAND medians)
set_tests_properties(Usage
  PROPERTIES PASS_REGULAR_EXPRESSION "Usage:.*input.*data"
)

add_test(NAME Example COMMAND medians ${PROJECT_SOURCE_DIR}/tests/example.txt)
set(expected_pattern
    "^"
    "VIII  105\\.00 : 107\\.0.*104\\.4\n"
    "IX    104\\.45 : 105\\.1.*104\\.3\n"
    "X     103\\.50 : 103\\.2.*103\\.5\n")
set_tests_properties(Example PROPERTIES PASS_REGULAR_EXPRESSION
                             "${expected_pattern}")
