cmake_minimum_required(VERSION 3.16)

project(S1XViewer.HDF)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core REQUIRED)
find_package(HDF5 REQUIRED)

# Add source files
add_library(S1XViewer.HDF
    BathymetryCoverageInformationInstance.cpp
    DatasetReader.cpp
    Extensions.cpp
    GeometryValueInstance.cpp
    NullProductSupport.cpp
    ProductSupportBase.cpp
    ProductSupportFactory.cpp
    S102ProductSupport.cpp
    S104ProductSupport.cpp
    S111ProductSupport.cpp
    SurfaceCurrentInformationInstance.cpp
    SurfaceCurrentInstance.cpp
    SurfaceCurrentWithTimeInstance.cpp
    WaterLevelInformationInstance.cpp
    WaterLevelInstance.cpp
    WaterLevelWithTimeInstance.cpp
    WaterLevelWithUncertaintyInstance.cpp
)

# Link libraries
target_link_libraries(S1XViewer.HDF PRIVATE Qt5::Core HDF5::HDF5 S1XViewer.Base S1XViewer.Types)

# Add include directories
target_include_directories(S1XViewer.HDF PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
