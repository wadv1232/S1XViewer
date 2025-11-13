
add_library(S1XViewer.Types
    S1xxDataPackage.cpp
    GeoFeature.cpp
    S102Feature.cpp
)

target_include_directories(S1XViewer.Types PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
