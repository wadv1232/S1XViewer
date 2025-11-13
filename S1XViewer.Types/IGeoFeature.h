
#ifndef IGEOFEATURE_H
#define IGEOFEATURE_H

#include "Interfaces.h"
#include "IInformationFeature.h"
#include <string>
#include <vector>

// Assuming Geometry is a class from a geometry library. A forward declaration might be enough.
class Geometry;

namespace S1XViewer {
    namespace Types {

        class IInformation : public IComplexType {
        public:
            virtual ~IInformation() = default;
            std::string fileReference;
            std::string fileLocator;
            std::string headline;
            std::string language;
            std::string text;
        };

        class IOnlineResource : public IComplexType {
        public:
            virtual ~IOnlineResource() = default;
            std::string applicationProfile;
            std::string linkage;
            std::string nameOfResource;
            std::string onlineDescription;
            std::string onlineFunction;
            std::string protocol;
            std::string protocolRequest;
        };

        class ITextContent : public IComplexType {
        public:
            virtual ~ITextContent() = default;
            std::string categoryOfText;
            std::vector<IInformation*> information;
            IOnlineResource* onlineResource = nullptr;
            ISourceIndication* sourceIndication = nullptr;
        };

        class IGeoFeature : public IFeature {
        public:
            virtual ~IGeoFeature() = default;
            std::vector<IFeatureName*> featureName;
            IDateRange* fixedDateRange = nullptr;
            std::vector<IDateRange*> periodicDateRange;
            ISourceIndication* sourceIndication = nullptr;
            std::vector<ITextContent*> textContent;
            Geometry* geometry = nullptr;

            virtual std::string getSymbolName() const = 0;
            // Skipping Render for now, as it requires more context on the rendering pipeline.
        };
    }
}

#endif
