#pragma once
#include "NetworkPacket.h"

class TrafficSimulator
{
private:
    int counter;

public:
    TrafficSimulator();
    NetworkPacket generatePacket();
};