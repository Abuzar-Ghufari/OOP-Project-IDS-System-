#pragma once
#include "DetectionStrategy.h"

class SignatureDetection : public DetectionStrategy
{
public:
    bool detect(const NetworkPacket& p) override;
};