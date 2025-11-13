
#include "S102DataParser.h"
#include "S1XViewer.Types/S102DataPackage.h"
#include <hdf5.h>
#include <gdal.h>
#include <gdal_priv.h>

namespace S1XViewer {
    namespace Model {
        S102DataParser::S102DataParser() {}
        S102DataParser::~S102DataParser() {}

        Types::IS1xxDataPackage* S102DataParser::Parse(const std::string& fileName) {
            // In a real implementation, you would open the HDF5 file,
            // read the data, and create a TIFF file using GDAL.
            S1XViewer::Types::S102DataPackage* dataPackage = new S1XViewer::Types::S102DataPackage();
            dataPackage->fileName = fileName;
            return dataPackage;
        }

        Types::IS1xxDataPackage* S102DataParser::Parse(const std::string& fileName, const std::string& xmlDocument) {
            // This overload is not used in the current implementation.
            return nullptr;
        }
    }
}
