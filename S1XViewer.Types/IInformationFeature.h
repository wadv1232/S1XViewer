
#ifndef IINFORMATIONFEATURE_H
#define IINFORMATIONFEATURE_H

#include "Interfaces.h"
#include <string>
#include <vector>

namespace S1XViewer {
    namespace Types {

        class IFeatureName : public IComplexType {
        public:
            virtual ~IFeatureName() = default;
            std::string displayName;
            std::string language;
            std::string name;
        };

        class IDateRange : public IComplexType {
        public:
            virtual ~IDateRange() = default;
            std::string endMonthDay;
            std::string startMonthDay;
        };

        class ISourceIndication : public IComplexType {
        public:
            virtual ~ISourceIndication() = default;
            std::string categoryOfAuthority;
            std::string country;
            std::vector<IFeatureName*> featureName;
            std::string reportedDate;
            std::string source;
            std::string sourceType;
        };

        class IInformationFeature : public IFeature {
        public:
            virtual ~IInformationFeature() = default;
            std::vector<IFeatureName*> featureName;
            IDateRange* fixedDateRange = nullptr;
            std::vector<IDateRange*> periodicDateRange;
            std::vector<ISourceIndication*> sourceIndication;
        };
    }
}

#endif
