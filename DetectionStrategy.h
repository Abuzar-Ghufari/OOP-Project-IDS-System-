#pragma once
#include "NetworkPacket.h"

class DetectionStrategy
{
public:
    virtual bool detect(const NetworkPacket& p) = 0;
    virtual ~DetectionStrategy() {}
};