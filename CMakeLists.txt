cmake_minimum_required(VERSION 3.14)
project(customs_declaration_codec C)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
add_compile_options(-Wall -Wextra -Wpedantic)

set(LIB_SOURCES src/codec.c src/declaration.c)
add_library(tdcodec STATIC ${LIB_SOURCES})
target_include_directories(tdcodec PUBLIC include src)

add_executable(run_tests tests/test_main.c tests/test_codec.c tests/test_declaration.c)
target_link_libraries(run_tests tdcodec)
enable_testing()
add_test(NAME unit_tests COMMAND run_tests)
