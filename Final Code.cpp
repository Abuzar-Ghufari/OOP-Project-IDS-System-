//#include <iostream>
//#include <string>
//using namespace std;
//
//class NetworkPacket
//{
//private:
//    string srcIP;
//    string destIP;
//    string protocol;
//    int size;
//
//public:
//    NetworkPacket()
//    {
//        srcIP = "0.0.0.0";
//        destIP = "0.0.0.0";
//        protocol = "NONE";
//        size = 0;
//    }
//
//    NetworkPacket(string s, string d, string p, int sz)
//    {
//        srcIP = s;
//        destIP = d;
//        protocol = p;
//        size = sz;
//    }
//
//    int getSize() const
//    {
//        return size;
//    }
//
//    friend void inspectPacket(const NetworkPacket& p);
//    friend ostream& operator<<(ostream& out, const NetworkPacket& p);
//};
//
//void inspectPacket(const NetworkPacket& p)
//{
//    cout << "[Inspector] " << p.srcIP << " -> " << p.destIP << " | Protocol: " << p.protocol << " | Size: " << p.size << endl;
//}
//
//ostream& operator<<(ostream& out, const NetworkPacket& p)
//{
//    out << "Packet | Src: " << p.srcIP << " | Dest: " << p.destIP << " | Protocol: " << p.protocol << " | Size: " << p.size << endl;
//
//    return out;
//}
//
//class TrafficSimulator
//{
//private:
//    int counter;
//
//public:
//    TrafficSimulator()
//    {
//        counter = 0;
//    }
//    NetworkPacket generatePacket()
//    {
//        int packetSize = 500 + rand() % 2000;
//
//        counter++;
//
//        if (counter % 2 == 0)
//        {
//            return NetworkPacket("192.168.1.1", "10.0.0.1", "TCP", packetSize);
//        }
//        else
//        {
//            return NetworkPacket("192.168.1.2", "10.0.0.2", "UDP", packetSize);
//        }
//    }
//};
//
//class DetectionStrategy
//{
//public:
//    virtual bool detect(const NetworkPacket& p) = 0;
//};
//
//class SignatureDetection : public DetectionStrategy
//{
//public:
//    bool detect(const NetworkPacket& p) override
//    {
//        return p.getSize() > 1000;
//    }
//};
//
//class AnomalyDetection : public DetectionStrategy
//{
//public:
//    bool detect(const NetworkPacket& p) override
//    {
//        return p.getSize() > 1200;
//    }
//};
//
//class DetectionEngine
//{
//private:
//    SignatureDetection sigStrategy;
//    AnomalyDetection anomalyStrategy;
//
//public:
//    bool analyze(const NetworkPacket& p)
//    {
//        return sigStrategy.detect(p) || anomalyStrategy.detect(p);
//    }
//};
//
//class IDSController
//{
//private:
//    TrafficSimulator simulator;
//    DetectionEngine engine;
//    NetworkPacket lastPacket;
//    bool hasPacket;
//
//public:
//    IDSController()
//    {
//        hasPacket = false;
//    }
//
//    void run()
//    {
//        cout << "-----INTRUSION DETECTION SYSTEM------\n\n\n";
//
//        int choice;
//
//        while (true)
//        {
//            cout << "\n1. Generate Packet\n";
//            cout << "2. Inspect Packet\n";
//            cout << "3. Analyze Packet\n";
//            cout << "4. Exit\n";
//            cout << "Enter choice: ";
//
//            cin >> choice;
//
//            if (choice < 1 || choice > 4)
//            {
//                cout << "\nInvalid input. Enter a number between 1-4.\n";
//                continue;
//            }
//
//            switch (choice)
//            {
//            case 1:
//                lastPacket = simulator.generatePacket();
//                hasPacket = true;
//                cout << lastPacket;
//
//                break;
//
//            case 2:
//                if (hasPacket)
//                {
//                    inspectPacket(lastPacket);
//                }
//                else
//                {
//                    cout << "\nNo packet generated yet.\n";
//                }
//
//                break;
//
//            case 3:
//                if (hasPacket)
//                {
//                    if (engine.analyze(lastPacket))
//                    {
//                        cout << "\nALERT: Suspicious packet detected!\n";
//                    }
//                    else
//                    {
//                        cout << "\nPacket is normal.\n";
//                    }
//                }
//                else
//                {
//                    cout << "\nGenerate a packet first.\n";
//                }
//
//                break;
//
//            case 4:
//                cout << "\nExiting IDS...\n";
//                return;
//
//            default:
//                cout << "\nInvalid choice. Enter 1-4.\n";
//            }
//        }
//    }
//};
//
//int main()
//{
//    IDSController ids;
//    ids.run();
//
//    return 0;
//}