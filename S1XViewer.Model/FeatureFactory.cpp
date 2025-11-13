
#include "FeatureFactory.h"
#include "S1XViewer.Types/GeoFeature.h"
#include "S1XViewer.Types/S102Feature.h"
#include <pugixml.hpp>

namespace S1XViewer {
    namespace Model {
        Types::IGeoFeature* FeatureFactory::FromXml(const pugi::xml_node& node) {
            if (!node) {
                return nullptr;
            }

            const char* name = node.name();
            if (strcmp(name, "S102_Feature") == 0) {
                 return new S1XViewer::Types::S102Feature();
            }           

            return new S1XViewer::Types::GeoFeature();
        }
    }
}
