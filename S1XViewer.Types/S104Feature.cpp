#include "S104Feature.h"

namespace S1XViewer
{
    namespace Types
    {
        S104Feature::S104Feature()
        {
            feature = new S104();
        }

        S104Feature::~S104Feature()
        {
            delete feature;
        }
    }
}
