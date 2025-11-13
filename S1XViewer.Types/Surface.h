#ifndef SURFACE_H
#define SURFACE_H

#include "Geometry.h"
#include <vector>

namespace S1XViewer
{
    namespace Types
    {
        class Surface : public Geometry
        {
        public:
            Surface();
            virtual ~Surface();

            std::vector<float> _xs;
            std::vector<float> _ys;
        };
    }
}

#endif // SURFACE_H
