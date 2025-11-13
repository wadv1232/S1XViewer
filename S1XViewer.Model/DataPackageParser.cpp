
#include "DataPackageParser.h"
#include "S1XViewer.Types/S1xxDataPackage.h"
#include <tinyxml2.h>

using namespace tinyxml2;

namespace S1XViewer {
    namespace Model {
        DataPackageParser::DataPackageParser() {}
        DataPackageParser::~DataPackageParser() {}

        std::vector<S1XViewer::Types::IS1xxDataPackage*> DataPackageParser::Parse(const std::string& xmlFileName) {
            std::vector<S1XViewer::Types::IS1xxDataPackage*> dataPackages;

            XMLDocument doc;
            if (doc.LoadFile(xmlFileName.c_str()) != XML_SUCCESS) {
                return dataPackages;
            }

            XMLElement* root = doc.FirstChildElement("S100_ExchangeSet");
            if (!root) {
                return dataPackages;
            }

            for (XMLElement* element = root->FirstChildElement("S100_Dataset"); element != nullptr; element = element->NextSiblingElement("S100_Dataset")) {
                S1XViewer::Types::S1xxDataPackage* dataPackage = new S1XViewer::Types::S1xxDataPackage();
                
                XMLElement* metadataElement = element->FirstChildElement("S100_DatasetMetadata");
                if (metadataElement) {
                    dataPackage->fileName = metadataElement->FirstChildElement("fileName")->GetText();
                    // In a real implementation, you would parse the rest of the metadata here.
                }

                dataPackages.push_back(dataPackage);
            }

            return dataPackages;
        }
    }
}
