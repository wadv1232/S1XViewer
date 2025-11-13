
#include "DataPackageParser.h"
#include "S1XViewer.Types/S1xxDataPackage.h"
#include <QXmlQuery>
#include <QFile>
#include <QFileInfo>
#include <QXmlResultItems>

namespace S1XViewer {
    namespace Model {
        DataPackageParser::DataPackageParser() {}
        DataPackageParser::~DataPackageParser() {}

        std::vector<S1XViewer::Types::IS1xxDataPackage*> DataPackageParser::Parse(const std::string& xmlFileName) {
            std::vector<S1XViewer::Types::IS1xxDataPackage*> dataPackages;

            QFile file(QString::fromStdString(xmlFileName));
            if (!file.open(QIODevice::ReadOnly)) {
                return dataPackages;
            }

            QXmlQuery query;
            query.setFocus(&file);

            query.setQuery("//S100_Dataset");

            QXmlResultItems resultItems;
            query.evaluateTo(&resultItems);

            QXmlItem item = resultItems.next();
            while(!item.isNull()) {
                QXmlQuery metadataQuery;
                metadataQuery.setFocus(item);
                metadataQuery.setQuery("S100_DatasetMetadata/fileName/text()");

                QString fileName;
                if (metadataQuery.evaluateTo(&fileName)) {
                    S1XViewer::Types::S1xxDataPackage* dataPackage = new S1XViewer::Types::S1xxDataPackage();
                    dataPackage->fileName = fileName.trimmed().toStdString();
                    dataPackages.push_back(dataPackage);
                }
                item = resultItems.next();
            }

            file.close();
            return dataPackages;
        }
    }
}
