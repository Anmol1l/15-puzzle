cmake_minimum_required(VERSION 4.3)
project(15-puzzle)

set(CMAKE_CXX_STANDARD 20)

add_executable(15-puzzle src/main.cpp
        src/Tile.cpp
        src/Tile.h
        src/Board.cpp
        src/Board.h
        src/globals.h
        src/InputValidation.h
        src/Direction.cpp
        src/Direction.h
        src/Random.h
        src/Point.cpp
        src/Point.h
)
