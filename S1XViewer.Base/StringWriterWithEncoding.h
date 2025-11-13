#ifndef STRINGWRITERWITHENCODING_H
#define STRINGWRITERWITHENCODING_H

#include <QString>
#include <QTextStream>

namespace S1XViewer
{
    namespace Base
    {
        class StringWriterWithEncoding : public QTextStream
        {
        public:
            StringWriterWithEncoding(QString *buffer, const QTextCodec *codec);
            ~StringWriterWithEncoding();
        };
    }
}

#endif // STRINGWRITERWITHENCODING_H
