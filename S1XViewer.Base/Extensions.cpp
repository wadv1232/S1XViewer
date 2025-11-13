#include "Extensions.h"

namespace S1XViewer
{
    namespace Base
    {
        QString Extensions::GetAttribute(QXmlStreamReader &xmlReader, const QString &name)
        {
            if (xmlReader.attributes().hasAttribute(name))
            {
                return xmlReader.attributes().value(name).toString();
            }
            return "";
        }
    }
}
