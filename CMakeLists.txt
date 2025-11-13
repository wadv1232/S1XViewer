
cmake_minimum_required(VERSION 3.16)

project(S1XViewer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt5 COMPONENTS Core Gui Widgets REQUIRED)
find_package(HDF5 REQUIRED)
find_package(GDAL REQUIRED)

add_subdirectory(S1XViewer.Types)
add_subdirectory(S1XViewer.Model)
add_subdirectory(S1XViewer)

