#ifndef S111_H
#define S111_H

#include "GeoFeatureBase.h"
#include "Point.h"

namespace S1XViewer
{
    namespace Types
    {
        class S111 : public GeoFeatureBase
        {
        public:
            S111();
            virtual ~S111();

            Point location;
            float surfaceCurrentSpeed;
            float surfaceCurrentDirection;
        };
    }
}

#endif // S111_H
