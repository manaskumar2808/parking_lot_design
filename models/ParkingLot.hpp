#ifndef PARKING_LOT_HPP
#define PARKING_LOT_HPP

#include <map>
#include <vector>
#include <queue>
#include "../utilities/ParkingSpaceComparator.hpp"
#include "../enums/ParkingSpaceType.cpp"
using namespace std;

class IParkingSpace;
class IGate;
class Reservation;
class ICostingStrategy;
class ParkingLotBuilder;
class IVehicle;

class ParkingLot {
protected:
    map<ParkingSpaceType, priority_queue<IParkingSpace*, vector<IParkingSpace*>, ParkingSpaceComparator>> spaces;
    vector<IGate*> entries, exits;
    vector<Reservation*> reservations;
    ICostingStrategy* costingStrategy;

    ParkingLot(vector<IParkingSpace*> spaces, vector<IGate*> entries, vector<IGate*> exits, ICostingStrategy* costingStrategy);
public:

    friend class ParkingLotBuilder;

    vector<Reservation*> getReservations();
    Reservation* reserve(IVehicle* vehicle, IGate* entryGate, int entryTime);
    void clear(IVehicle* vehicle, IGate* exitGate, int exitTime);
};

#endif