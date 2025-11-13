add_library(S1XViewer.Types STATIC
    Interfaces.h
    GeoFeature.h
    GeoFeature.cpp
    S1xxDataPackage.h
    S1xxDataPackage.cpp
)

target_include_directories(S1XViewer.Types PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
