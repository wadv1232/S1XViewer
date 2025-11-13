
#ifndef S1XXDATAPACKAGE_H
#define S1XXDATAPACKAGE_H

#include "Interfaces.h"
#include <string>
#include <vector>

namespace S1XViewer {
    namespace Types {
        class S1xxDataPackage : public IS1xxDataPackage {
        public:
            S1xxDataPackage();
            virtual ~S1xxDataPackage();

            std::string fileName;
            std::vector<IGeoFeature*> Features;
        };
    }
}

#endif
