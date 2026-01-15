#pragma once
#include "SignatureDetection.h"
#include "AnomalyDetection.h"

class DetectionEngine
{
private:
    SignatureDetection sigStrategy;
    AnomalyDetection anomalyStrategy;

public:
    bool analyze(const NetworkPacket& p);
};