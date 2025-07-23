# CMakeList.txt : CMake project for WeatherTranslation

cmake_minimum_required (VERSION 3.8)
project ("WeatherTranslation")

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(CMAKE_BUILD_TYPE STREQUAL "Debug")
  set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} --coverage")
endif()

include_directories(${PROJECT_SOURCE_DIR})

# source files as a library (so they can be reused by the tests)
add_library(weatherlib
    Weather.cpp
    Weather.h
)

# Main app executable
add_executable(WeatherTranslation
    Main.cpp
)
target_link_libraries(WeatherTranslation weatherlib)


if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET WeatherTranslation PROPERTY CXX_STANDARD 20)
endif()


include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

# Test executable
add_executable(WeatherTranslationTests
    tests/test_main.cpp
)

target_link_libraries(WeatherTranslationTests
    weatherlib
    gtest_main
)

# Auto-discover tests
include(GoogleTest)
gtest_discover_tests(WeatherTranslationTests)

