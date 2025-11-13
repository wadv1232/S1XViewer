#ifndef S104FEATURE_H
#define S104FEATURE_H

#include "S104.h"

namespace S1XViewer
{
    namespace Types
    {
        class S104Feature
        {
        public:
            S104Feature();
            virtual ~S104Feature();

            S104* feature;
        };
    }
}

#endif // S104FEATURE_H
