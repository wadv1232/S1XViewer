set(CMAKE_AUTOMOC ON)

find_package(Qt5 COMPONENTS Core Gui Widgets Xml REQUIRED)

add_executable(S1XViewer
    main.cpp
    MainWindow.cpp
)

target_link_libraries(S1XViewer
    S1XViewer.Model
    Qt5::Core
    Qt5::Gui
    Qt5::Widgets
    Qt5::Xml
)
