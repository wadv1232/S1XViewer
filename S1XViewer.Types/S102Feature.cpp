
#include "S102Feature.h"

namespace S1XViewer {
    namespace Types {
        S102Feature::S102Feature() {}
        S102Feature::~S102Feature() {}

        void S102Feature::clear() {}

        IFeature* S102Feature::deepClone() const {
            return new S102Feature(*this);
        }
    }
}
