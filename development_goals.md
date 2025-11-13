# Development Goals

## C++ Migration and Feature Parity

The primary goal is to migrate the S1XViewer application from C# to C++ and achieve feature parity. This involves the following key requirements:

### 1. Environment Setup

*   **C++:** The project must be compilable with a modern C++ compiler.
*   **Qt:** The user interface will be built using the Qt framework. The project needs to be configured to use Qt libraries.
*   **CMake:** The build system for the C++ project will be CMake. CMakeLists.txt files need to be created and maintained to manage the build process.

### 2. Compilation

*   The C++ source code must compile without errors using the configured CMake and C++/Qt environment.

### 3. Feature Parity with C# Version

*   The final C++ application must have the same features and functionality as the original C# S1XViewer application. This includes but is not limited to:
    *   Loading and displaying S-100 series data (S102, S104, S111, S124, etc.).
    *   Map interactions and navigation.
    *   Feature information display.
    *   All UI elements and interactions.

This document serves as a reminder of these goals throughout the development process.
