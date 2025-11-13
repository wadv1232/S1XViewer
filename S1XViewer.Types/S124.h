#ifndef S124_H
#define S124_H

#include "GeoFeatureBase.h"
#include "Point.h"

namespace S1XViewer
{
    namespace Types
    {
        class S124 : public GeoFeatureBase
        {
        public:
            S124();
            virtual ~S124();

            Point location;
        };
    }
}

#endif // S124_H
