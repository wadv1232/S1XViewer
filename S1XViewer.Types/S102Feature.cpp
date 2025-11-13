#include "S102Feature.h"

namespace S1XViewer
{
    namespace Types
    {
        S102Feature::S102Feature()
        {
            feature = new S102();
        }

        S102Feature::~S102Feature()
        {
            delete feature;
        }
    }
}
