
add_library(S1XViewer.Model
    DataParserBase.cpp
    S102DataParser.cpp
    DataPackageParser.cpp
    FeatureFactory.cpp
    DataLoader.cpp
)

target_link_libraries(S1XViewer.Model
    S1XViewer.Types
    HDF5::HDF5
    GDAL::GDAL
)

target_include_directories(S1XViewer.Model PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
