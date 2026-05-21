cmake_minimum_required(VERSION 3.20)
project(Test_C C)

file(GLOB SRC_FILES CONFIGURE_DEPENDS ".c/*.c")

add_executable(Test_C ${SRC_FILES})

target_include_directories(Test_C PRIVATE .h)
