
#ifndef S1XVIEWER_TYPES_INTERFACES_H
#define S1XVIEWER_TYPES_INTERFACES_H

#include <string>
#include <vector>

namespace S1XViewer {
    namespace Types {

        // Forward declarations
        class IFeature;

        // IComplexType
        class IComplexType {
        public:
            virtual ~IComplexType() = default;
            virtual IComplexType* deepClone() const = 0;
        };

        // IFeatureObjectIdentifier
        class IFeatureObjectIdentifier : public IComplexType {
        public:
            virtual ~IFeatureObjectIdentifier() = default;
            std::string agency;
            std::string featureIdentificationNumber;
            std::string featureIdentificationSubdivision;
        };

        // ILink
        class ILink {
        public:
            virtual ~ILink() = default;
            std::string href;
            std::string arcRole;
            std::string name;
            std::string offset;
            IFeature* linkedFeature = nullptr;
            virtual ILink* deepClone() const = 0;
        };

        // IFeature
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
        };

        // IGeoFeature
        class IGeoFeature : public IFeature {
        public:
            virtual ~IGeoFeature() = default;
            virtual void Render() = 0;
        };

        // IS1xxDataPackage
        class IS1xxDataPackage {
        public:
            virtual ~IS1xxDataPackage() = default;
            std::vector<IGeoFeature*> Features;
        };
    }
}

#endif // S1XVIEWER_TYPES_INTERFACES_H
