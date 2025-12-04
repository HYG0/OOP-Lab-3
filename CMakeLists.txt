cmake_minimum_required(VERSION 3.10)
project(MAI-OOP-LAB-03)

# Скачиваем библиотеку с тестами
include(FetchContent)
FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0
)

FetchContent_MakeAvailable(googletest)

# Добавляем файлы для компиляции
add_library(lab_lib STATIC src/figure.cpp src/point.cpp src/array.cpp src/pentagon.cpp src/hexagon.cpp src/octagon.cpp)
add_executable(Main_exe main.cpp)

target_link_libraries(Main_exe lab_lib)

# Добавляем тесты
enable_testing()

add_executable(tests test/test.cpp)
target_link_libraries(tests lab_lib gtest_main)

add_test(NAME Tests COMMAND tests)