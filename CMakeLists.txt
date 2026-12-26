cmake_minimum_required(VERSION 4.4)
project(computational_physics)

set(CMAKE_CXX_STANDARD 20)

add_executable(exercise_02_01 "chapter 02/exercise_02_01.cpp"
        lib/constants.h)
add_executable(exercise_02_02 "chapter 02/exercise_02_02.cpp")
add_executable(exercise_02_03 "chapter 02/exercise_02_03.cpp")