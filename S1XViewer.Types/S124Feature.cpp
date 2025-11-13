#include "S124Feature.h"

namespace S1XViewer
{
    namespace Types
    {
        S124Feature::S124Feature()
        {
            feature = new S124();
        }

        S124Feature::~S124Feature()
        {
            delete feature;
        }
    }
}
