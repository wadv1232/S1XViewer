
#ifndef S102DATAPACKAGE_H
#define S102DATAPACKAGE_H

#include "S1xxDataPackage.h"

namespace S1XViewer {
    namespace Types {
        class S102DataPackage : public S1xxDataPackage {
        public:
            S102DataPackage();
            virtual ~S102DataPackage();
        };
    }
}

#endif
