cmake_minimum_required(VERSION 3.10.0)
project(slam)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Eigen3 REQUIRED)

add_library(slam_core SHARED libslam.cpp)
target_link_libraries(slam_core PUBLIC Eigen3::Eigen)

add_executable(slam_app main.cpp)

target_link_libraries(slam_app PRIVATE slam_core Eigen3::Eigen)
