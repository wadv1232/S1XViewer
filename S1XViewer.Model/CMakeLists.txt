add_library(S1XViewer.Model STATIC
    DataParserBase.h
    DataParserBase.cpp
    S102DataParser.h
    S102DataParser.cpp
    FeatureFactory.h
    FeatureFactory.cpp
    DataPackageParser.h
    DataPackageParser.cpp
    DataLoader.h
    DataLoader.cpp
)

target_link_libraries(S1XViewer.Model PUBLIC S1XViewer.Types)

target_include_directories(S1XViewer.Model PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
