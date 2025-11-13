
#ifndef DATAPACKAGEPARSER_H
#define DATAPACKAGEPARSER_H

#include "S1XViewer.Types/Interfaces.h"
#include <string>
#include <vector>

namespace S1XViewer {
    namespace Model {
        class DataPackageParser {
        public:
            DataPackageParser();
            virtual ~DataPackageParser();

            std::vector<Types::IS1xxDataPackage*> Parse(const std::string& xmlFileName);
        };
    }
}

#endif
