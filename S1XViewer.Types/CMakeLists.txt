cmake_minimum_required(VERSION 3.16)

project(S1XViewer.Types)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core REQUIRED)

# Add source files
add_library(S1XViewer.Types
    ChartProductBase.cpp
    ColorRampItem.cpp
    ComplexTypeBase.cpp
    DatasetInfo.cpp
    Enumerations.cpp
    FeatureBase.cpp
    FeatureFactory.cpp
    FeatureRendererManager.cpp
    GeoFeatureBase.cpp
    HdfDataPackage.cpp
    InformationFeatureBase.cpp
    MetaFeatureBase.cpp
    ProductBase.cpp
    S102DataPackage.cpp
    S104DataPackage.cpp
    S111DataPackage.cpp
    S122DataPackage.cpp
    S123DataPackage.cpp
    S127DataPackage.cpp
    S128DataPackage.cpp
    S131DataPackage.cpp
    S1xxDataPackage.cpp
    XmlDataPackage.cpp
)

# Link libraries
target_link_libraries(S1XViewer.Types PRIVATE Qt5::Core S1XViewer.Base)

# Add include directories
target_include_directories(S1XViewer.Types PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
