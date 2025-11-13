#include "StringWriterWithEncoding.h"

namespace S1XViewer
{
    namespace Base
    {
        StringWriterWithEncoding::StringWriterWithEncoding(QString *buffer, const QTextCodec *codec) :
            QTextStream(buffer)
        {
            setCodec(codec);
        }

        StringWriterWithEncoding::~StringWriterWithEncoding()
        {
        }
    }
}
