
#ifndef ICOMPLEXTYPE_H
#define ICOMPLEXTYPE_H

#include <string>
#include <vector>

namespace S1XViewer {
    namespace Types {
        class IComplexType {
        public:
            virtual ~IComplexType() = default;
            virtual IComplexType* deepClone() const = 0;
            // Skipping FromXml and GetData for now, as they require more context on the XML parsing and data table libraries.
        };
    }
}

#endif

#ifndef IFEATUREOBJECTIDENTIFIER_H
#define IFEATUREOBJECTIDENTIFIER_H

#include <string>

namespace S1XViewer {
    namespace Types {
        class IFeatureObjectIdentifier : public IComplexType {
        public:
            virtual ~IFeatureObjectIdentifier() = default;
            std::string agency;
            std::string featureIdentificationNumber;
            std::string featureIdentificationSubdivision;
        };
    }
}

#endif

#ifndef ILINK_H
#define ILINK_H

#include <string>

namespace S1XViewer {
    namespace Types {
        class IFeature; // Forward declaration

        class ILink {
        public:
            virtual ~ILink() = default;
            std::string href;
            std::string arcRole;
            std::string name;
            std::string offset;
            IFeature* linkedFeature = nullptr;

            virtual ILink* deepClone() const = 0;
            // Skipping FromXml for now.
        };
    }
}

#endif

#ifndef IFEATURE_H
#define IFEATURE_H

#include <string>
#include <vector>

namespace S1XViewer {
    namespace Types {
        class IFeature {
        public:
            virtual ~IFeature() = default;
            IFeatureObjectIdentifier* featureObjectIdentifier = nullptr;
            std::string id;
            std::vector<ILink*> links;
            bool featureToolWindow = false;
            std::string featureToolWindowTemplate;

            virtual void clear() = 0;
            virtual IFeature* deepClone() const = 0;
            // Skipping FromXml and GetData for now.
        };
    }
}

#endif
