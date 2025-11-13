#ifndef CHARTPRODUCTBASE_H
#define CHARTPRODUCTBASE_H

#include "ProductBase.h"
#include "FeatureBase.h"
#include "MetaFeatureBase.h"
#include "InformationFeatureBase.h"
#include <QList>

namespace S1XViewer
{
    namespace Types
    {
        class ChartProductBase : public ProductBase
        {
        public:
            virtual ~ChartProductBase() {};

            virtual QList<FeatureBase*> getFeatures() = 0;
            virtual QList<MetaFeatureBase*> getMetaFeatures() = 0;
            virtual QList<InformationFeatureBase*> getInformationFeatures() = 0;
        };
    }
}

#endif // CHARTPRODUCTBASE_H
