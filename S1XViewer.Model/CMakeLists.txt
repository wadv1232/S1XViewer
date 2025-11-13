cmake_minimum_required(VERSION 3.16)

project(S1XViewer.Model)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find dependencies
find_package(Qt5 COMPONENTS Core REQUIRED)

# Add source files
add_library(S1XViewer.Model
    DataLoader.cpp
    DataPackageParser.cpp
    DataParserBase.cpp
    ExchangesetLoader.cpp
    HdfDataParserBase.cpp
    NullDataParser.cpp
    S102DCF1DataParser.cpp
    S102DCF2DataParser.cpp
    S102DCF2V20DataParser.cpp
    S102DCF2V21DataParser.cpp
    S102DCF3DataParser.cpp
    S102DCF4DataParser.cpp
    S102DCF5DataParser.cpp
    S102DCF6DataParser.cpp
    S102DCF7DataParser.cpp
    S104DCF1DataParser.cpp
    S104DCF1V11DataParser.cpp
    S104DCF2DataParser.cpp
    S104DCF2V11DataParser.cpp
    S104DCF2V20DataParser.cpp
    S104DCF3DataParser.cpp
    S104DCF3V11DataParser.cpp
    S104DCF4DataParser.cpp
{...}
