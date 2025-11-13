
#ifndef FEATUREFACTORY_H
#define FEATUREFACTORY_H

#include "S1XViewer.Types/Interfaces.h"
#include <string>
#include <vector>

// Forward declaration for a generic XML node
namespace pugi {
    class xml_node;
}

namespace S1XViewer {
    namespace Model {
        class FeatureFactory {
        public:
            static Types::IGeoFeature* FromXml(const pugi::xml_node& node);
        };
    }
}

#endif
