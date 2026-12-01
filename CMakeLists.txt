cmake_minimum_required(VERSION 3.20)

project(GameOfLife VERSION 0.2.0 LANGUAGES CXX)

# Generate compile_commands.json for IDE tooling (IntelliSense): e.g VSCode
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(life src/Grid.h src/Grid.cpp src/main.cpp)
target_compile_features(life PRIVATE cxx_std_20)
target_compile_options(life PRIVATE -Wall -Wextra)
set_target_properties(life PROPERTIES CXX_EXTENSIONS OFF)
