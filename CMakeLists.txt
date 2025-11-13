cmake_minimum_required(VERSION 3.16)

project(S1XViewer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core Gui Widgets Charts Svg REQUIRED)
find_package(HDF5 REQUIRED)

# Add subdirectories for each module
add_subdirectory(S1XViewer.Base)
add_subdirectory(S1XViewer.Types)
add_subdirectory(S1XViewer.HDF)
add_subdirectory(S1XViewer.Model)
add_subdirectory(S1XViewer.Storage)
add_subdirectory(S1XViewer)

