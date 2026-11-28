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
