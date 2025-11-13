
#include "FeatureFactory.h"
#include "S1XViewer.Types/GeoFeature.h"
#include "S1XViewer.Types/S102Feature.h"
#include <QXmlQuery>
#include <QXmlItem>

namespace S1XViewer {
    namespace Model {
        Types::IGeoFeature* FeatureFactory::FromXml(const QXmlItem& item) {
            if (item.isNull()) {
                return nullptr;
            }

            QXmlQuery query;
            query.setFocus(item);
            query.setQuery("./local-name()");

            QString nodeName;
            if (query.evaluateTo(&nodeName)) {
                nodeName = nodeName.trimmed();
                if (nodeName == "S102_Feature") {
                    S1XViewer::Types::S102Feature* feature = new S1XViewer::Types::S102Feature();
                    //feature->FromXml(item); // Assuming FromXml exists for S102Feature
                    return feature;
                }
            }

            S1XViewer::Types::GeoFeature* feature = new S1XViewer::Types::GeoFeature();
            //feature->FromXml(item); // Assuming FromXml exists for GeoFeature
            return feature;
        }
    }
}
