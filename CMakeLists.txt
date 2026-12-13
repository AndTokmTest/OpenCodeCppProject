cmake_minimum_required(VERSION 3.21 FATAL_ERROR)

set(CMAKE_CXX_STANDARD 26)

project(OpenCodeCppProject)
set(PROJECT_VERSION 1.0.0.0)
project(${PROJECT_NAME} VERSION ${PROJECT_VERSION} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 26)

add_compile_options(-c -O3 -std=c++26
        -Wall
        -Wextra
        -Wnrvo  #  warns you if NRVO is possible but the compiler didn’t perform it.
)

add_executable(${PROJECT_NAME}
    main.cpp
)

target_link_libraries(${PROJECT_NAME}
        pthread
)