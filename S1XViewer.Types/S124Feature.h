#ifndef S124FEATURE_H
#define S124FEATURE_H

#include "S124.h"

namespace S1XViewer
{
    namespace Types
    {
        class S124Feature
        {
        public:
            S124Feature();
            virtual ~S124Feature();

            S124* feature;
        };
    }
}

#endif // S124FEATURE_H
