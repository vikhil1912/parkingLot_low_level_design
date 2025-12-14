#pragma once
#include <bits/stdc++.h>
#include "../strategies/spotSelectionStrategies.h"
#include <chrono>
#include <ctime>
#include <iomanip>
#include <sstream>

using namespace std;

class NearestFit : public SpotSelectionStrategy
{
public:
    string getCurrentTimeFormatted()
    {
        auto now = chrono::system_clock::now();
        time_t t = chrono::system_clock::to_time_t(now);

        tm *ltm = localtime(&t);

        stringstream ss;
        ss << put_time(ltm, "%Y-%m-%d %H:%M:%S");

        return ss.str();
    }
    Ticket *createTicketAndAssignSpot(Vehicle *vehicle, vector<ParkingLevel *> levels) override
    {
        for (auto level : levels)
        {
            bool isAssigned = false;
            for (auto spot : level->getSpots())
            {
                string vehSize = vehicle->getSize();
                string spotSize = spot->getSize();
                if (!spot->isEmpty())
                    continue;
                if (spotSize == "small" && (vehSize == "medium" || vehSize == "large"))
                    continue;
                if (spotSize == "medium" && (vehSize == "large"))
                    continue;
                string startTime = getCurrentTimeFormatted();
                Ticket *ticket = new Ticket(vehicle, spot, startTime);
                return ticket;
            }
        }
        return nullptr;
    };
};