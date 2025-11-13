# S1XViewer C++ Porting Plan

## 1. C++ Porting of C# S102 Parser (In Progress)

*   [x] **Project Structure:**
    *   [x] Create directories for C++ code (`S1XViewer.Model`, `S1XViewer.Types`).
*   [x] **C++ Interfaces:**
    *   [x] Create a central `Interfaces.h` file to declare C++ interfaces mirroring the C# ones.
*   [x] **Base and Concrete Classes:**
    *   [x] Create `DataParserBase.h` and `.cpp`.
    *   [x] Create `S102DataParser.h` and `.cpp` with placeholder methods.
    *   [x] Create `S102DataPackage.h` and `.cpp`.
    *   [x] Create `FeatureFactory.h` and `.cpp`.
    *   [x] Create `GeoFeature.h` and `.cpp`.
    *   [x] Create `DataPackageParser.h` and `.cpp`.
    *   [x] Create `S1xxDataPackage.h` and `.cpp`.
*   [ ] **Data Package and Feature Parsing Logic:**
    *   [ ] Implement `DataPackageParser` to parse data package metadata from XML.
    *   [ ] Implement `FeatureFactory` to create feature objects from XML.
*   [ ] **HDF5 and GDAL Integration:**
    *   [ ] Integrate HDF5 and GDAL libraries into the C++ project.
    *   [ ] Implement HDF5 data reading logic in `S102DataParser`.
    *   [ ] Implement TIFF creation logic using GDAL in `S102DataParser`.

## 2. `DataLoader` Refactoring (Done)

*   [x] Modify `S1XViewer.Model/DataLoader.cpp` to use the new C++ interfaces.
*   [x] The `load` method now returns a top-level feature object (`IMetaFeature`, `IInformationFeature`, or `IGeoFeature`) instead of `QDomDocument`.

## 3. Build, Test, and Validation (To Do)

*   [ ] **Add vcpkg to dev.nix:**
    *   [ ] Add vcpkg to `dev.nix` to manage C++ dependencies like HDF5 and GDAL.
*   [ ] **Compilation:**
    *   [ ] Ensure the entire C++ project compiles without errors after implementing parsing logic.
*   [ ] **Unit Testing:**
    *   [ ] Write unit tests for the `FromXml` and data parsing methods.
    *   [ ] Write unit tests for the `Render` method in `IGeoFeature`.
    *   [ ] Write unit tests for the `DataLoader` to verify correct feature object creation.
*   [ ] **Integration Testing:**
    *   [ ] Test the entire flow from loading a data package to rendering the features.
