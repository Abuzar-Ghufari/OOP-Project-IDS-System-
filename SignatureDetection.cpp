#include "SignatureDetection.h"

bool SignatureDetection::detect(const NetworkPacket& p)
{
    return p.getSize() > 1000;
}