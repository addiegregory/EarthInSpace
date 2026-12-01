cmake_minimum_required(VERSION 3.28)

project(EarthInSpace)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.0.2
        GIT_SHALLOW ON
)

FetchContent_MakeAvailable(SFML)

add_executable(EarthInSpace main.cpp)

target_link_libraries(EarthInSpace PRIVATE SFML::Graphics)