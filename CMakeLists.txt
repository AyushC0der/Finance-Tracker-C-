cmake_minimum_required(VERSION 3.10)

project(FinTracker)

set(CMAKE_CXX_STANDARD 17)

add_executable(FinTracker
        src/main.cpp
        src/FinanceTracker.cpp
        src/FinanceTracker.h
        src/Transaction.cpp
        src/Transaction.h
)

target_include_directories(FinTracker PRIVATE include)