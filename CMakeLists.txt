cmake_minimum_required(VERSION 3.20)

project(console-tictactoe CXX)

add_executable(console-tictactoe src/main.cpp)

target_compile_features(console-tictactoe PRIVATE cxx_std_20)
