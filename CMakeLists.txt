cmake_minimum_required(VERSION 3.23)
project(LogStats LANGUAGES CXX) #only C++,rather than default C and C++

add_executable(log_stats)
target_sources(log_stats 
    PRIVATE
        src/main.cpp
)
target_compile_features(log_stats PRIVATE cxx_std_20)
