add_library(S1XViewerTypes STATIC
    # S102
    S102.cpp
    S102Feature.cpp
    # S104
    S104.cpp
    S104Feature.cpp
    # S111
    S111.cpp
    S111Feature.cpp
    # S124
    S124.cpp
    S124Feature.cpp
)

target_include_directories(S1XViewerTypes PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
