
#include "DataLoader.h"
#include "DataPackageParser.h"
#include "FeatureFactory.h"
#include "S1XViewer.Types/S1xxDataPackage.h"
#include <tinyxml2.h>
#include <pugixml.hpp>

using namespace tinyxml2;

namespace S1XViewer {
    namespace Model {
        DataLoader::DataLoader() {}

        S1XViewer::Types::IFeature* DataLoader::load(const std::string& fileName) {
            DataPackageParser parser;
            std::vector<Types::IS1xxDataPackage*> dataPackages = parser.Parse(fileName);

            if (dataPackages.empty()) {
                return nullptr;
            }

            // For simplicity, we'll just use the first data package.
            Types::IS1xxDataPackage* dataPackage = dataPackages[0];

            pugi::xml_document doc;
            pugi::xml_parse_result result = doc.load_file(dataPackage->fileName.c_str());

            if (!result) {
                return nullptr;
            }

            pugi::xml_node root = doc.child("S100_ExchangeSet");
            if (!root) {
                return nullptr;
            }

            pugi::xml_node featureNode = root.child("S100_Dataset").child("S100_DatasetMetadata").child("feature");
            if (!featureNode) {
                return nullptr;
            }

            return FeatureFactory::FromXml(featureNode);
        }
    }
}
