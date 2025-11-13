#ifndef S111FEATURE_H
#define S111FEATURE_H

#include "S111.h"

namespace S1XViewer
{
    namespace Types
    {
        class S111Feature
        {
        public:
            S111Feature();
            virtual ~S111Feature();

            S111* feature;
        };
    }
}

#endif // S111FEATURE_H
