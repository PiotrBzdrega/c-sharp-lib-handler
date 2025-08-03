cmake_minimum_required(VERSION 3.10.0)
project(c-sharp-lib-handler VERSION 0.1.0 LANGUAGES C CXX)

# Set C++23 standard for all targets
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)  # Enforce strict compliance
set(CMAKE_CXX_EXTENSIONS OFF)        # Disable compiler-specific extensions

### static
# add_library(${PROJECT_NAME} c-sharp-lib-handler.cpp)

### dynamic
add_library(${PROJECT_NAME} SHARED c-sharp-lib-handler.cpp)

target_include_directories(
    ${PROJECT_NAME}
    PRIVATE ${PROJECT_SOURCE_DIR}/include)

    