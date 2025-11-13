#ifndef EXTENSIONS_H
#define EXTENSIONS_H

#include <QString>
#include <QXmlStreamReader>

namespace S1XViewer
{
    namespace Base
    {
        class Extensions
        {
        public:
            static QString GetAttribute(QXmlStreamReader &xmlReader, const QString &name);
        };
    }
}

#endif // EXTENSIONS_H
