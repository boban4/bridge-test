
cmake_minimum_required(VERSION 3.10)

project(bridge_test)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Находим библиотеку Google Test 
find_package(GTest REQUIRED)

# Добавляем путь к заголовочным файлам GTest
include_directories(${GTEST_INCLUDE_DIRS})

# Создаём исполняемый файл теста из test_bridge.cpp
add_executable(test_bridge test_bridge.cpp)

# Линкуем тест с библиотеками GTest и pthread
target_link_libraries(test_bridge ${GTEST_LIBRARIES} pthread)
