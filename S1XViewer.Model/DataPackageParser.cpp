
#include "DataPackageParser.h"
#include "FeatureFactory.h"
#include "S102DataParser.h" // Assuming S102 is one of the supported formats
#include "S1XViewer.Types/S1xxDataPackage.h"
#include "S1XViewer.Types/S102DataPackage.h"

// Assuming pugixml is used for XML parsing
#include "pugixml.hpp"

namespace S1XViewer {
    namespace Model {
        DataPackageParser::DataPackageParser() {}

        DataPackageParser::~DataPackageParser() {}

        std::vector<Types::IS1xxDataPackage*> DataPackageParser::Parse(const std::string& xmlFileName) {
            std::vector<Types::IS1xxDataPackage*> dataPackages;

            pugi::xml_document doc;
            pugi::xml_parse_result result = doc.load_file(xmlFileName.c_str());

            if (result) {
                pugi::xml_node root = doc.document_element(); 

                for (pugi::xml_node featureNode = root.child("feature"); featureNode; featureNode = featureNode.next_sibling("feature")) {
                    
                    std::string featureType = featureNode.attribute("type").as_string();
                    std::string featureFile = featureNode.attribute("file").as_string();

                    DataParserBase* dataParser = nullptr;
                    if (featureType == "S102") {
                        dataParser = new S102DataParser();
                    }

                    if (dataParser && !featureFile.empty()) {
                        Types::IS1xxDataPackage* dataPackage = dataParser->Parse(featureFile);
                        if (dataPackage) {
                            dataPackages.push_back(dataPackage);
                        }
                        delete dataParser;
                    }
                }
            } else {
                // Handle XML loading error
            }

            return dataPackages;
        }
    }
}
