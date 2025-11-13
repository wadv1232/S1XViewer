#ifndef GEOMETRY_H
#define GEOMETRY_H

#include <QString>

namespace S1XViewer
{
    namespace Types
    {
        class Geometry
        {
        public:
            Geometry();
            virtual ~Geometry();

            QString geometryType;
        };
    }
}

#endif // GEOMETRY_H
