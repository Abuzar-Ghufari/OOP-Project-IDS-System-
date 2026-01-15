#pragma once
#include <iostream>
#include <string>
using namespace std;

class NetworkPacket
{
private:
    string srcIP;
    string destIP;
    string protocol;
    int size;

public:
    NetworkPacket();
    NetworkPacket(string s, string d, string p, int sz);

    int getSize() const;

    friend void inspectPacket(const NetworkPacket& p);
    friend ostream& operator<<(ostream& out, const NetworkPacket& p);
};

void inspectPacket(const NetworkPacket& p);
