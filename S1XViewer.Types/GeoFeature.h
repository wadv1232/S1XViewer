
#ifndef GEOFEATURE_H
#define GEOFEATURE_H

#include "IGeoFeature.h"

namespace S1XViewer {
    namespace Types {
        class GeoFeature : public IGeoFeature {
        public:
            GeoFeature();
            virtual ~GeoFeature();

            void clear() override;
            IFeature* deepClone() const override;
            void Render() override;
        };
    }
}

#endif
