#ifndef INJECTABLEXMLDOCUMENT_H
#define INJECTABLEXMLDOCUMENT_H

#include <QXmlStreamReader>

namespace S1XViewer
{
    namespace Base
    {
        class InjectableXmlDocument : public QXmlStreamReader
        {
        public:
            InjectableXmlDocument();
            ~InjectableXmlDocument();
        };
    }
}

#endif // INJECTABLEXMLDOCUMENT_H
