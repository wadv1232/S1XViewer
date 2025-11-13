
#include <QApplication>
#include "MainWindow.h"
#include "S1XViewer.Model/DataLoader.h"
#include "S1XViewer.Types/Interfaces.h"

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    S1XViewer::Model::DataLoader dataLoader;
    S1XViewer::Types::IFeature* feature = dataLoader.load("sample.xml");

    MainWindow window;
    if (feature != nullptr) {
        S1XViewer::Types::IGeoFeature* geoFeature = dynamic_cast<S1XViewer::Types::IGeoFeature*>(feature);
        if (geoFeature != nullptr) {
            // In a real implementation, you would render the feature here.
        }
    }
    window.show();

    return app.exec();
}
