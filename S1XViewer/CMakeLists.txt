cmake_minimum_required(VERSION 3.16)

project(S1XViewer_App)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core Gui Widgets Charts Svg REQUIRED)

# Add source files
add_executable(S1XViewer main.cpp
    MainWindow.cpp
    MapViewModel.cpp
)

# Link libraries
target_link_libraries(S1XViewer PRIVATE Qt5::Core Qt5::Gui Qt5::Widgets Qt5::Charts Qt5::Svg S1XViewer.Base S1XViewer.Types S1XViewer.HDF S1XViewer.Model S1XViewer.Storage)
