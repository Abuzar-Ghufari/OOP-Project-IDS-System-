#include "DetectionEngine.h"

bool DetectionEngine::analyze(const NetworkPacket& p)
{
    return sigStrategy.detect(p) || anomalyStrategy.detect(p);
}