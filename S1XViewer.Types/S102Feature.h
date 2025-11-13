#ifndef S102FEATURE_H
#define S102FEATURE_H

#include "S102.h"

namespace S1XViewer
{
    namespace Types
    {
        class S102Feature
        {
        public:
            S102Feature();
            virtual ~S102Feature();

            S102* feature;
        };
    }
}

#endif // S102FEATURE_H
