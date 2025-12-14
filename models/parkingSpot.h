#pragma once
#include <bits/stdc++.h>
#include "./vehicle.h"
using namespace std;

class ParkingSpot
{
    Vehicle *vehicle;
    int level;
    string size;
    int id;

public:
    ParkingSpot(int level, string size, int id)
    {
        this->vehicle = nullptr;
        this->level = level;
        this->size = size;
        this->id = id;
    }

    Vehicle *getVehicle() const { return vehicle; }
    void setVehicle(Vehicle *vehicle_) { vehicle = vehicle_; }

    int getLevel() const { return level; }
    void setLevel(int level_) { level = level_; }

    string getSize() const { return size; }
    void setSize(const string &size_) { size = size_; }

    int getId() const { return id; }
    void setId(int id_) { id = id_; }

    bool isEmpty()
    {
        return !vehicle;
    }
};