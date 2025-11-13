
#ifndef DATAPARSERBASE_H
#define DATAPARSERBASE_H

#include "S1XViewer.Types/Interfaces.h"
#include <string>

namespace S1XViewer {
    namespace Model {
        class DataParserBase {
        public:
            virtual ~DataParserBase() = default;

            virtual Types::IS1xxDataPackage* Parse(const std::string& fileName) = 0;
            virtual Types::IS1xxDataPackage* Parse(const std::string& fileName, const std::string& xmlDocument) = 0;
        };
    }
}

#endif
