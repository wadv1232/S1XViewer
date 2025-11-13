#ifndef S102_H
#define S102_H

#include "GeoFeatureBase.h"
#include "Point.h"
#include "Surface.h"
#include <vector>
#include <QXmlStreamReader>

namespace S1XViewer
{
    namespace Types
    {
        class XmlDataPackage;

        class S102 : public GeoFeatureBase
        {
        public:
            S102();
            virtual ~S102();

            Point minDisplayScale;
            Point maxDisplayScale;
            Point origin;
            std::vector<Point> points;
            Surface surface;

            void read(QXmlStreamReader &xmlReader, XmlDataPackage *dataPackage) override;
        };
    }
}

#endif // S102_H
