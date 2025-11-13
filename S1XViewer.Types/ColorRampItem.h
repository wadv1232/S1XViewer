#ifndef COLORRAMPITEM_H
#define COLORRAMPITEM_H

#include <QColor>

namespace S1XViewer
{
    namespace Types
    {
        class ColorRampItem
        {
        public:
            ColorRampItem(float range, QColor color);
            ~ColorRampItem();

            float _range;
            QColor _color;
        };
    }
}

#endif // COLORRAMPITEM_H
