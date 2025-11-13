#ifndef DATALOADER_H
#define DATALOADER_H

#include "../S1XViewer.Types/Interfaces.h"
#include <string>

class DataLoader
{
public:
    DataLoader();
    virtual S1XViewer::Types::IFeature* load(const std::string &fileName);
};

#endif // DATALOADER_H
