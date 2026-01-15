#include "NetworkPacket.h"

NetworkPacket::NetworkPacket()
{
    srcIP = "0.0.0.0";
    destIP = "0.0.0.0";
    protocol = "NONE";
    size = 0;
}

NetworkPacket::NetworkPacket(std::string s, std::string d, std::string p, int sz)
{
    srcIP = s;
    destIP = d;
    protocol = p;
    size = sz;
}

int NetworkPacket::getSize() const
{
    return size;
}

void inspectPacket(const NetworkPacket& p)
{
    std::cout << "[Inspector] "
        << p.srcIP << " -> " << p.destIP
        << " | Protocol: " << p.protocol
        << " | Size: " << p.size << std::endl;
}

std::ostream& operator<<(std::ostream& out, const NetworkPacket& p)
{
    out << "Packet | Src: " << p.srcIP
        << " | Dest: " << p.destIP
        << " | Protocol: " << p.protocol
        << " | Size: " << p.size << std::endl;

    return out;
}