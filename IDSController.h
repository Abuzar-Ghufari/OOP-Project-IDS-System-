#pragma once
#include "TrafficSimulator.h"
#include "DetectionEngine.h"

class IDSController
{
private:
    TrafficSimulator simulator;
    DetectionEngine engine;
    NetworkPacket lastPacket;
    bool hasPacket;

public:
    IDSController();
    void run();
};