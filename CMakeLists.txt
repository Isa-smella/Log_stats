cmake_minimum_required(VERSION 3.23)
project(LogStats LANGUAGES CXX)

add_library(log_core
    src/log_parser.cpp
    src/log_stats.cpp
)

target_include_directories(log_core PUBLIC include)
target_compile_features(log_core PUBLIC cxx_std_20)

add_executable(log_stats src/main.cpp)
target_link_libraries(log_stats PRIVATE log_core)

enable_testing()

add_test(
    NAME stats_demo
    COMMAND "${CMAKE_COMMAND}"
        "-DPROGRAM=$<TARGET_FILE:log_stats>"
        "-DINPUT_FILE=${CMAKE_CURRENT_SOURCE_DIR}/samples/demo.log"
        -P "${CMAKE_CURRENT_SOURCE_DIR}/tests/check_demo.cmake"
)
