cmake_minimum_required(VERSION 3.20)

set(CMAKE_TOOLCHAIN_FILE "C:/c_projects/vcpkg/scripts/buildsystems/vcpkg.cmake" CACHE STRING "")

project(MyGameRoot LANGUAGES CXX)

add_subdirectory(MyGame)