
#ifndef S102DATAPARSER_H
#define S102DATAPARSER_H

#include "DataParserBase.h"

namespace S1XViewer {
    namespace Model {
        class S102DataParser : public DataParserBase {
        public:
            S102DataParser();
            virtual ~S102DataParser();

            Types::IS1xxDataPackage* Parse(const std::string& fileName) override;
            Types::IS1xxDataPackage* Parse(const std::string& fileName, const std::string& xmlDocument) override;
        };
    }
}

#endif
