#ifndef POINT_H
#define POINT_H

#include "Geometry.h"

namespace S1XViewer
{
    namespace Types
    {
        class Point : public Geometry
        {
        public:
            Point();
            virtual ~Point();

            float x, y, z;
        };
    }
}

#endif // POINT_H
