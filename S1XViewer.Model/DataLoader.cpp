
#include "DataLoader.h"
#include "DataPackageParser.h"
#include "FeatureFactory.h"
#include "S1XViewer.Types/S1xxDataPackage.h"
#include <QFile>
#include <QXmlQuery>
#include <QXmlSerializer>
#include <QBuffer>
#include <vector>
#include <QXmlResultItems>

namespace S1XViewer {
    namespace Model {

        DataLoader::DataLoader() {}

        S1XViewer::Types::IFeature* DataLoader::load(const std::string& fileName) {
            S1XViewer::Model::DataPackageParser parser;
            std::vector<S1XViewer::Types::IS1xxDataPackage*> dataPackages = parser.Parse(fileName);

            if (dataPackages.empty()) {
                return nullptr;
            }

            S1XViewer::Types::IS1xxDataPackage* dataPackage = dataPackages[0];
            std::string filePath = static_cast<S1XViewer::Types::S1xxDataPackage*>(dataPackage)->fileName;

            QFile file(filePath.c_str());
            if (!file.open(QIODevice::ReadOnly)) {
                return nullptr;
            }

            QXmlQuery query;
            query.setFocus(&file);
            query.setQuery("doc('" + QString(filePath.c_str()) + "')/S100_ExchangeSet/S100_Dataset/S100_DatasetMetadata/feature");

            if (!query.isValid()) {
                return nullptr;
            }

            QXmlResultItems items;
            query.evaluateTo(&items);
            QXmlItem item = items.next();

            if (!item.isNull()) {
                 return S1XViewer::Model::FeatureFactory::FromXml(item);
            }

            return nullptr;
        }
    }
}
