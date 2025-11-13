cmake_minimum_required(VERSION 3.16)

project(S1XViewer.Storage)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core REQUIRED)

# Add source files
add_library(S1XViewer.Storage
    OptionsStorage.cpp
    RecentFilesStorage.cpp
    StateStorage.cpp
    StorageBase.cpp
)

# Link libraries
target_link_libraries(S1XViewer.Storage PRIVATE Qt5::Core S1XViewer.Base)

# Add include directories
target_include_directories(S1XViewer.Storage PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
