#ifndef S102_H
#define S102_H

#include "GeoFeatureBase.h"
#include "Point.h"
#include "Surface.h"
#include <vector>

namespace S1XViewer
{
    namespace Types
    {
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
        };
    }
}

#endif // S102_H
