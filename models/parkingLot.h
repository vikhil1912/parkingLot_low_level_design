#pragma once
#include <bits/stdc++.h>
#include "../models/parkingLevel.h"
#include "../models/ticket.h"
#include "./vehicle.h"
#include "../strategies/spotSelectionStrategies.h"

using namespace std;

class ParkingLot
{
    vector<ParkingLevel *> levels;
    vector<Ticket *> tickets;
    string name;
    SpotSelectionStrategy *spotSelectionStrategy;

public:
    ParkingLot(string name, SpotSelectionStrategy *spotSelectionStrategy)
    {
        this->name = name;
        this->spotSelectionStrategy = spotSelectionStrategy;
    }

    void addLevel(ParkingLevel *level)
    {
        levels.push_back(level);
    }
    void removeLevel(ParkingLevel *level)
    {
        auto it = find(levels.begin(), levels.end(), level);
        if (it != levels.end())
            levels.erase(it);
    }

    void removeTicket(Ticket *ticket)
    {
        auto it = find(tickets.begin(), tickets.end(), ticket);
        if (it != tickets.end())
            tickets.erase(it);
    }

    int emptySlots(Vehicle *vehicle)
    {
        int count = 0;
        for (auto level : levels)
        {
            count += level->getEmptySpots(vehicle);
        }
        return count;
    }

    void entry(Vehicle *vehicle)
    {
        Ticket *ticket = spotSelectionStrategy->createTicketAndAssignSpot(vehicle, levels);
        if (!ticket)
        {
            cout << "No spots available" << endl;
        }
        tickets.push_back(ticket);
    }

    void exit(Vehicle *vehicle)
    {
        for (auto ticket : tickets)
        {
            if (ticket->getVehicle() == vehicle)
            {
                removeTicket(ticket);
                delete ticket;
                break;
            }
        }
    }

    vector<ParkingLevel *> getLevels() const { return levels; }
    void setLevels(const vector<ParkingLevel *> &levels_) { levels = levels_; }

    vector<Ticket *> getTickets() const { return tickets; }
    void setTickets(const vector<Ticket *> &tickets_) { tickets = tickets_; }

    string getName() const { return name; }
    void setName(const string &name_) { name = name_; }

    SpotSelectionStrategy *getSpotSelectionStrategy() const { return spotSelectionStrategy; }
    void setSpotSelectionStrategy(SpotSelectionStrategy *spotSelectionStrategy_) { spotSelectionStrategy = spotSelectionStrategy_; }
};