#ifndef IMETAFEATURE_H
#define IMETAFEATURE_H

#include "Interfaces.h"
// Assuming Geometry is a class from a geometry library. A forward declaration might be enough.
class Geometry;

namespace S1XViewer {
    namespace Types {
        class IMetaFeature : public IFeature {
        public:
            virtual ~IMetaFeature() = default;
            Geometry* geometry = nullptr;
        };
    }
}

#endif
