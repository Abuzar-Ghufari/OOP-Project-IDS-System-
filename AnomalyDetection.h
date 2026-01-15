#pragma once
#include "DetectionStrategy.h"

class AnomalyDetection : public DetectionStrategy
{
public:
    bool detect(const NetworkPacket& p) override;
};