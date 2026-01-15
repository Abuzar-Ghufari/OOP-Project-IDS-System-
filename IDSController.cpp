#include "IDSController.h"
#include <iostream>

IDSController::IDSController()
{
    hasPacket = false;
}

void IDSController::run()
{
    std::cout << "-----INTRUSION DETECTION SYSTEM------\n\n";

    int choice;

    while (true)
    {
        std::cout << "\n1. Generate Packet\n";
        std::cout << "2. Inspect Packet\n";
        std::cout << "3. Analyze Packet\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter choice: ";

        std::cin >> choice;

        if (choice < 1 || choice > 4)
        {
            std::cout << "\nInvalid input. Enter a number between 1-4.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
            lastPacket = simulator.generatePacket();
            hasPacket = true;
            std::cout << lastPacket;
            break;

        case 2:
            if (hasPacket)
                inspectPacket(lastPacket);
            else
                std::cout << "\nNo packet generated yet.\n";
            break;

        case 3:
            if (hasPacket)
            {
                if (engine.analyze(lastPacket))
                    std::cout << "\nALERT: Suspicious packet detected!\n";
                else
                    std::cout << "\nPacket is normal.\n";
            }
            else
                std::cout << "\nGenerate a packet first.\n";
            break;

        case 4:
            std::cout << "\nExiting IDS...\n";
            return;
        }
    }
}