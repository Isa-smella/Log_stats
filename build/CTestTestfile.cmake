# CMake generated Testfile for 
# Source directory: /home/isa_smella/CMake学习文件/cmake-project-practice/log-stats
# Build directory: /home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test([=[stats_demo]=] "/usr/bin/cmake" "-DPROGRAM=/home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/build/log_stats" "-DINPUT_FILE=/home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/samples/demo.log" "-P" "/home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/tests/check_demo.cmake")
set_tests_properties([=[stats_demo]=] PROPERTIES  _BACKTRACE_TRIPLES "/home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/CMakeLists.txt;17;add_test;/home/isa_smella/CMake学习文件/cmake-project-practice/log-stats/CMakeLists.txt;0;")
