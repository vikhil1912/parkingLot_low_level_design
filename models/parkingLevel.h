#pragma once
#include <bits/stdc++.h>
#include "../models/parkingSpot.h"
using namespace std;

class ParkingLevel
{
    vector<ParkingSpot *> spots;
    int id;

public:
    ParkingLevel(int id)
    {
        this->id = id;
    }

    int getId() const { return id; }
    void setId(int id_) { id = id_; }

    void addSpot(ParkingSpot *spot)
    {
        spots.push_back(spot);
    }

    void removeSpot(ParkingSpot *spot)
    {
        auto it = find(spots.begin(), spots.end(), spot);
        if (it != spots.end())
            spots.erase(it);
    }

    int getEmptySpots(Vehicle *vehicle)
    {
        int count = 0;
        for (auto spot : spots)
        {
            int spotSize = (spot->getSize() == "large") ? 3 : ((spot->getSize() == "medium") ? 2 : 1);
            int vehSize = (vehicle->getSize() == "large") ? 3 : ((vehicle->getSize() == "medium") ? 2 : 1);
            if (spot->isEmpty() && vehSize <= spotSize)
                count++;
        }
        return count;
    }

    vector<ParkingSpot *> getSpots() const { return spots; }
    void setSpots(const vector<ParkingSpot *> &spots_) { spots = spots_; }
};