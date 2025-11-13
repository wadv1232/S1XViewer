
#ifndef S102FEATURE_H
#define S102FEATURE_H

#include "GeoFeature.h"

namespace S1XViewer {
    namespace Types {
        class S102Feature : public GeoFeature {
        public:
            S102Feature();
            virtual ~S102Feature();

            void clear() override;
            IFeature* deepClone() const override;
        };
    }
}

#endif
