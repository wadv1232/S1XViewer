# S1XViewer C++ Porting Plan

## Phase 1: Core Data Model & S102 Parser Porting

### 1.1. Project Setup & Base Classes (Done)
- [x] **Project Structure:** Create directories for C++ code (`S1XViewer.Model`, `S1XViewer.Types`).
- [x] **C++ Interfaces:** Create a central `Interfaces.h` to mirror C# interfaces.
- [x] **Base Classes:** Create base classes (`ComplexTypeBase`, `FeatureBase`, `GeoFeatureBase`, etc.).

### 1.2. C++ Porting of S102 Parser (In Progress)
- [x] Create concrete classes for S102: `S102DataPackage.h/.cpp`, `S102Feature.h/.cpp`, `S102.h/.cpp`.
- [ ] **Implement Pure Virtual Functions:** Implement the `read()` and `write()` methods in `S102` and other relevant feature classes to resolve compilation errors.
- [ ] **Data Package and Feature Parsing Logic:**
    - [ ] Implement `DataPackageParser::FromXml` to parse data package metadata from XML.
    - [ ] Implement `S102DataPackage::FromXml` to parse S102 specific package info.
    - [ ] Implement `FeatureFactory` to create feature objects from XML nodes.
- [ ] **HDF5 and GDAL Integration:**
    - [ ] Add HDF5 and GDAL libraries to the CMake project.
    - [ ] Implement HDF5 data reading logic in `S102DataParser::Parse`.
    - [ ] Implement TIFF creation logic using GDAL in `S102DataParser::Render`.

### 1.3. `DataLoader` Refactoring (Done)
- [x] Modify `S1XViewer.Model/DataLoader.cpp` to use the new C++ interfaces.
- [x] Ensure `load` method returns a top-level feature object (`IMetaFeature`, `IInformationFeature`, or `IGeoFeature`).

## Phase 2: Porting Other S-Standard Parsers

- [ ] **S104 Parser:**
    - [ ] Create `S104DataParser.h/.cpp`, `S104DataPackage.h/.cpp`, etc.
    - [ ] Implement XML and HDF5 parsing logic for S104.
- [ ] **S111 Parser:**
    - [ ] Create `S111DataParser.h/.cpp`, `S111DataPackage.h/.cpp`, etc.
    - [ ] Implement XML and HDF5 parsing logic for S111.
- [ ] **S124 Parser:**
    - [ ] Create `S124DataParser.h/.cpp`, `S124DataPackage.h/.cpp`, etc.
    - [ ] Implement XML parsing for S124 navigation warnings.
- [ ] *(Add other required S-standards as needed)*

## Phase 3: UI Migration to Qt

- [ ] **Main Window:**
    - [ ] Create the main application window using Qt (`QMainWindow`).
    - [ ] Replicate the menu bar, toolbars, and status bar from the C# version.
- [ ] **Map Display:**
    - [ ] Integrate a map rendering widget (e.g., QGraphicsView or a dedicated map library).
    - [ ] Implement logic to render the geometry from `IGeoFeature` objects on the map.
- [ ] **UI Dialogs and Windows:**
    - [ ] Port the "Feature Information" window.
    - [ ] Port the "Select Dataset" window.
    - [ ] Port the "Options" window.
- [ ] **UI Interactions:**
    - [ ] Implement map navigation (pan, zoom).
    - [ ] Implement feature selection and information display on click.

## Phase 4: Build, Test, and Validation

- [ ] **Compilation:**
    - [ ] Ensure the entire C++ project compiles without errors on the target environment (`nix-shell`).
- [ ] **Unit Testing:**
    - [ ] Set up a C++ testing framework (e.g., GTest).
    - [ ] Write unit tests for all `FromXml` methods in parsers.
    - [ ] Write unit tests for HDF5 data reading logic.
    - [ ] Write unit tests for the `Render` method in `IGeoFeature`.
    - [ ] Write unit tests for the `DataLoader` to verify correct feature object creation.
- [ ] **Integration Testing:**
    - [ ] Test the entire flow from loading a data package to rendering features on the map.
    - [ ] Validate rendered output against the original C# application using sample data.

## Phase 5: Documentation and Finalization

- [ ] **Code Documentation:**
    - [ ] Add Doxygen-style comments to all C++ classes, methods, and interfaces.
    - [ ] Generate API documentation.
- [ ] **Build and Deployment:**
    - [ ] Create a final `README.md` with build and run instructions.
    - [ ] Ensure the project is easily buildable using the provided `shell.nix` and CMake files.
- [ ] **Branch Management:**
    - [ ] Merge the refactoring branch back into the main branch after all tests pass.
