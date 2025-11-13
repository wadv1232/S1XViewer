
#ifndef GEOFEATURE_H
#define GEOFEATURE_H

#include "Interfaces.h"

namespace S1XViewer {
    namespace Types {
        class GeoFeature : public IGeoFeature {
        public:
            GeoFeature();
            virtual ~GeoFeature();

            void Render() override;
        };
    }
}

#endif
