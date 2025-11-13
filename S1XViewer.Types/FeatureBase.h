#ifndef FEATUREBASE_H
#define FEATUREBASE_H

#include "ComplexTypeBase.h"
#include "Geometry.h"
#include <QString>

namespace S1XViewer
{
    namespace Types
    {
        class FeatureBase : public ComplexTypeBase
        {
        public:
            virtual ~FeatureBase() {};

            QString id;
            Geometry *geometry;
        };
    }
}

#endif // FEATUREBASE_H
