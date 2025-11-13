#include "S111Feature.h"

namespace S1XViewer
{
    namespace Types
    {
        S111Feature::S111Feature()
        {
            feature = new S111();
        }

        S111Feature::~S111Feature()
        {
            delete feature;
        }
    }
}
