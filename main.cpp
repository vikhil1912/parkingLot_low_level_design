#include <bits/stdc++.h>
#include "./models/parkingLot.h"
#include "./strategies/nearestFit.h"
#include "./strategies/bestFit.h"
#include "./models/parkingLevel.h"
#include "./models/parkingSpot.h"
#include "./models/bike.h"
using namespace std;

int main()
{
    bestFit *bf = new bestFit();
    ParkingSpot *spot1 = new ParkingSpot(1, "large", 1);
    ParkingSpot *spot2 = new ParkingSpot(1, "medium", 2);
    ParkingSpot *spot3 = new ParkingSpot(1, "small", 3);
    ParkingLevel *level1 = new ParkingLevel(1);
    level1->addSpot(spot1);
    level1->addSpot(spot2);
    level1->addSpot(spot3);
    ParkingLot *lot = new ParkingLot("vikhilParking", bf);
    lot->addLevel(level1);
    Bike *bike = new Bike(101, "vickyBike", "small");
    lot->entry(bike);
    cout << spot1->isEmpty() << " " << spot2->isEmpty() << " " << spot3->isEmpty() << endl;
    cout << lot->emptySlots(bike) << endl;
    lot->exit(bike);
    cout << spot1->isEmpty() << " " << spot2->isEmpty() << " " << spot3->isEmpty() << endl;
    cout << lot->emptySlots(bike) << endl;
}