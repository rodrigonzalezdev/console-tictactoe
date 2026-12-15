cmake_minimum_required(VERSION 3.20)

project(console-tictactoe CXX)

add_executable(console-tictactoe src/main.cpp "src/Board.h" "src/Board.cpp" "src/Cell.h" "src/Input.h" "src/Input.cpp" "src/Match.h" "src/Match.cpp" "src/StringUtils.h")

target_compile_features(console-tictactoe PRIVATE cxx_std_20)
