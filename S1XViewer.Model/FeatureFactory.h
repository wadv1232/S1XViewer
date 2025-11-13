
#ifndef FEATUREFACTORY_H
#define FEATUREFACTORY_H

#include "IGeoFeature.h"
#include <QXmlItem>

namespace S1XViewer {
    namespace Model {
        class FeatureFactory {
        public:
            static Types::IGeoFeature* FromXml(const QXmlItem& item);
        };
    }
}

#endif
