#include "ColorRampItem.h"

namespace S1XViewer
{
    namespace Types
    {
        ColorRampItem::ColorRampItem(float range, QColor color) :
            _range(range),
            _color(color)
        {
        }

        ColorRampItem::~ColorRampItem()
        {
        }
    }
}
