cmake_minimum_required(VERSION 3.23)
project(LogStats LANGUAGES CXX) #only C++,rather than default C and C++

add_library(log_parser)
target_sources(log_parser
    PRIVATE
        src/log_parser.cpp
)
target_include_directories(log_parser PUBLIC include)

add_executable(log_stats)
target_sources(log_stats 
    PRIVATE
        src/main.cpp
)
target_link_libraries(log_stats PRIVATE log_parser)
target_compile_features(log_parser PUBLIC cxx_std_20)
