#ifndef S104_H
#define S104_H

#include "GeoFeatureBase.h"
#include "Point.h"

namespace S1XViewer
{
    namespace Types
    {
        class S104 : public GeoFeatureBase
        {
        public:
            S104();
            virtual ~S104();

            Point location;
            float surfaceCurrentSpeed;
            float surfaceCurrentDirection;
        };
    }
}

#endif // S104_H
