cmake_minimum_required(VERSION 3.16)

project(S1XViewer.Base)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core REQUIRED)

# Add source files
add_library(S1XViewer.Base
    Extensions.cpp
    InjectableXmlDocument.cpp
    StringWriterWithEncoding.cpp
)

# Link libraries
target_link_libraries(S1XViewer.Base PRIVATE Qt5::Core)

# Add include directories
target_include_directories(S1XViewer.Base PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
