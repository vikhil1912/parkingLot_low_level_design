#pragma once
#include <bits/stdc++.h>
#include "./vehicle.h"
#include "./parkingSpot.h"
#include <chrono>
#include <ctime>
#include <iomanip>
#include <sstream>
using namespace std;

class Ticket
{
    Vehicle *vehicle;
    ParkingSpot *spot;
    string startTime;
    string endTime;

public:
    Ticket(Vehicle *vehicle, ParkingSpot *spot, string startTime)
    {
        this->vehicle = vehicle;
        this->spot = spot;
        this->startTime = startTime;
        this->endTime = "N/A";
        this->spot->setVehicle(vehicle);
    }

    ~Ticket()
    {
        this->spot->setVehicle(nullptr);
        this->endTime = getCurrentTimeFormatted();
    }

    string getCurrentTimeFormatted()
    {
        auto now = chrono::system_clock::now();
        time_t t = chrono::system_clock::to_time_t(now);

        tm *ltm = localtime(&t);

        stringstream ss;
        ss << put_time(ltm, "%Y-%m-%d %H:%M:%S");

        return ss.str();
    }

    Vehicle *getVehicle() const { return vehicle; }
    void setVehicle(Vehicle *vehicle_) { vehicle = vehicle_; }

    ParkingSpot *getSpot() const { return spot; }
    void setSpot(ParkingSpot *spot_) { spot = spot_; }

    string getStartTime() const { return startTime; }
    void setStartTime(const string &startTime_) { startTime = startTime_; }

    string getEndTime() const { return endTime; }
    void setEndTime(const string &endTime_) { endTime = endTime_; }
};