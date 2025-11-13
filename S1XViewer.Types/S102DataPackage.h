
#ifndef S102DATAPACKAGE_H
#define S102DATAPACKAGE_H

#include "Interfaces.h"

namespace S1XViewer {
    namespace Types {
        class S102DataPackage : public IS1xxDataPackage {
        public:
            S102DataPackage();
            virtual ~S102DataPackage();
        };
    }
}

#endif
