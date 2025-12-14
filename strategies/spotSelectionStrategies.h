#pragma once
#include <bits/stdc++.h>
#include "../models/ticket.h"
#include "../models/vehicle.h"
#include "../models/parkingLevel.h"
using namespace std;

class SpotSelectionStrategy
{
public:
    virtual string getCurrentTimeFormatted() = 0;
    virtual Ticket *createTicketAndAssignSpot(Vehicle *vehicle, vector<ParkingLevel *> levels) = 0;
};