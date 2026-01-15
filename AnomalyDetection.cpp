#include "AnomalyDetection.h"

bool AnomalyDetection::detect(const NetworkPacket& p)
{
    return p.getSize() > 1200;
}