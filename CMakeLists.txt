cmake_minimum_required(VERSION 3.10)

project(build)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

file(GLOB SOURCES
  "tasks/*.cpp"
  "ilib/*.cpp"
  "run/*.cpp"
)

add_executable(build main.cpp ${SOURCES})
