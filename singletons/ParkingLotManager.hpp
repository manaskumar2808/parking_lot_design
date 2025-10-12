#ifndef PARKING_LOT_MANAGER_HPP
#define PARKING_LOT_MANAGER_HPP

#include <vector>
#include <string>
#include "../enums/VehicleType.cpp"
using namespace std;

class ParkingLot;
class IGate;
class IVehicle;

class ParkingLotManager {
    vector<ParkingLot*> parkingLots;
    static ParkingLotManager* instance;
    static int reservationId;

    ParkingLotManager() {}

public:
    static ParkingLotManager* getInstance();
    static int getReservationId();
    ParkingLot* getParkingLot(int parkingLotIdx);
    void addParkingLot(ParkingLot* parkingLot);
    void vehicleEntry(int parkingLotIdx, IVehicle* vehicle, IGate* entryGate, int entryTime);
    void vehicleExit(int parkingLotIdx, IVehicle* vehicle, IGate* entryGate, int entryTime);
};

#endif