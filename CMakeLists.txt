cmake_minimum_required(VERSION 3.10.0)
project(c-sharp-lib-handler VERSION 0.1.0 LANGUAGES C CXX)

# Set C++23 standard for all targets
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)  # Enforce strict compliance
set(CMAKE_CXX_EXTENSIONS OFF)        # Disable compiler-specific extensions

# Set library version (optional but recommended)


### static
# add_library(${PROJECT_NAME} c-sharp-lib-handler.cpp)

### dynamic
add_library(${PROJECT_NAME} SHARED c-sharp-lib-handler.cpp)

set_target_properties(${PROJECT_NAME} PROPERTIES
    VERSION ${PROJECT_VERSION}
    SOVERSION ${PROJECT_VERSION_MAJOR}
)

# Install the library to standard locations
install(TARGETS ${PROJECT_NAME}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}        # Usually /usr/local/lib
    # ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}        # Static libs
    # RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}        # Windows DLLs
    # INCLUDES DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}   # Headers location
)

### append include directory for installation like CMAKE_INSTALL_INCLUDEDIR
include(GNUInstallDirs)

install(FILES "${PROJECT_SOURCE_DIR}/include/c-sharp-lib-handler.h" DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})

target_include_directories(
    ${PROJECT_NAME}
    PRIVATE ${PROJECT_SOURCE_DIR}/include)

    