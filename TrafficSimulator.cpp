#include "TrafficSimulator.h"

TrafficSimulator::TrafficSimulator()
{
    counter = 0;
}

NetworkPacket TrafficSimulator::generatePacket()
{
    int packetSize = 500 + rand() % 2000;
    counter++;

    if (counter % 2 == 0)
    {
        return NetworkPacket("192.168.1.1", "10.0.0.1", "TCP", packetSize);
    }
    else
    {
        return NetworkPacket("192.168.1.2", "10.0.0.2", "UDP", packetSize);
    }
}