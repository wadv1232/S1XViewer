#ifndef COMPLEXTYPEBASE_H
#define COMPLEXTYPEBASE_H

#include "XmlDataPackage.h"
#include <QXmlStreamReader>

namespace S1XViewer
{
    namespace Types
    {
        class ComplexTypeBase
        {
        public:
            virtual ~ComplexTypeBase() {};

            virtual void read(QXmlStreamReader &xmlReader, XmlDataPackage *dataPackage) = 0;
        };
    }
}

#endif // COMPLEXTYPEBASE_H
