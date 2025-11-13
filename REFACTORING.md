# S1XViewer Refactoring

This document outlines the refactoring of the S1XViewer application.

## 1. Architecture and Design

The refactored S1XViewer application follows a modular, layered architecture designed for clarity, maintainability, and extensibility. The architecture is based on the following principles:

* **Separation of Concerns:** The application is divided into distinct layers, each with a specific responsibility. This separation makes the codebase easier to understand, modify, and test.
* **Dependency Inversion:** High-level modules do not depend on low-level modules. Both depend on abstractions. This decoupling allows for greater flexibility and reduces the impact of changes.
* **Single Responsibility Principle:** Each class and module has a single, well-defined purpose. This makes the code more focused and easier to maintain.

The application is structured into the following layers:

* **S1XViewer.Types:** This layer contains the core data structures and interfaces that define the S1X (S-100 series) data standards. It is independent of any specific implementation details and provides a common language for the rest of the application.
* **S1XViewer.Model:** This layer is responsible for parsing and loading S1X data from various sources. It implements the interfaces defined in S1XViewer.Types and provides a consistent way to access S1X data regardless of its underlying format.
* **S1XViewer.HDF:** This layer provides a specific implementation for handling S1X data stored in HDF5 format.
* **S1XViewer.Storage:** This layer provides services for storing and retrieving application data, such as user settings and recently accessed files.
* **S1XViewer:** This is the main application layer, responsible for the user interface and the overall application logic. It uses the services provided by the other layers to display S1X data and interact with the user.

## 2. Class Diagram

```mermaid
classDiagram
    class S1XViewer.Types.IS1xxDataPackage
    class S1XViewer.Types.S102DataPackage
    class S1XViewer.Types.IGeoFeature
    class S1XViewer.Types.Feature

    S1XViewer.Types.IS1xxDataPackage <|-- S1XViewer.Types.S102DataPackage
    S1XViewer.Types.IGeoFeature <|-- S1XViewer.Types.Feature

    class S1XViewer.Model.DataParserBase {
        <<Abstract>>
        +Parse(string fileName): IS1xxDataPackage
    }
    class S1XViewer.Model.S102DataParser
    class S1XViewer.Model.FeatureFactory

    S1XViewer.Model.DataParserBase <|-- S1XViewer.Model.S102DataParser
    S1XViewer.Model.FeatureFactory ..> S1XViewer.Types.IGeoFeature

    class S1XViewer.HDF.S102ProductSupport

    class S1XViewer.Storage.IStorage
    class S1XViewer.Storage.OptionsStorage

    S1XViewer.Storage.IStorage <|-- S1XViewer.Storage.OptionsStorage

    class S1XViewer.MainWindow {
        -S1XViewer.Model.DataParserBase _dataParser
        -S1XViewer.Storage.IStorage _storage
    }

    S1XViewer.MainWindow --> S1XViewer.Model.DataParserBase
    S1XViewer.MainWindow --> S1XViewer.Storage.IStorage
```

## 3. UI

The user interface is built using Windows Presentation Foundation (WPF) and follows the Model-View-ViewModel (MVVM) pattern. This pattern separates the UI from the application logic, making the code more testable and maintainable.

* **View:** The UI is defined in XAML files and is responsible for displaying data and capturing user input.
* **ViewModel:** The ViewModel acts as an intermediary between the View and the Model. It exposes data from the Model to the View and handles user commands.
* **Model:** The Model represents the application's data and business logic.

The main window of the application provides a map view for displaying S1X data, as well as tools for selecting datasets, adjusting display settings, and inspecting feature information.

## 4. Testing

The testing strategy for the refactored S1XViewer application includes a combination of unit tests and integration tests.

* **Unit Tests:** Unit tests are used to verify the functionality of individual classes and methods in isolation. They are written using a testing framework such as Google Test or NUnit.
* **Integration Tests:** Integration tests are used to verify that the different layers of the application work together correctly. They involve testing the entire workflow, from loading data to displaying it in the UI.

## 5. Related Packages and Development Environment

The following packages and tools are required to build and run the S1XViewer application:

* **.NET Framework:** The application is built on the .NET Framework.
* **WPF:** The UI is built using Windows Presentation Foundation.
* **HDF5:** The HDF5 library is used to read S1X data stored in HDF5 format.
* **GDAL:** The GDAL library is used for geospatial data processing.
* **CMake:** CMake is used as the build system.
* **Visual Studio:** Visual Studio is the recommended IDE for developing the application.
