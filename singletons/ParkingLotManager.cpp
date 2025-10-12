#include <iostream>
#include "ParkingLotManager.hpp"
#include "../models/ParkingLot.hpp"
#include "../interfaces/IGate.hpp"
using namespace std;

ParkingLotManager* ParkingLotManager::instance = nullptr;
int ParkingLotManager::reservationId = 0;

ParkingLotManager* ParkingLotManager::getInstance() {
    if(instance == nullptr)
        instance = new ParkingLotManager();
    return instance;
}

int ParkingLotManager::getReservationId() {
    return reservationId++;
}

ParkingLot* ParkingLotManager::getParkingLot(int parkingLotIdx) {
    ParkingLot* parkingLot = nullptr;
    for(int idx = 0; idx < parkingLots.size(); idx++) {
        if(idx == parkingLotIdx) {
            parkingLot = parkingLots[idx];
            break;
        }
    }
    return parkingLot;
}

void ParkingLotManager::addParkingLot(ParkingLot* parkingLot) {
    parkingLots.push_back(parkingLot);
}

void ParkingLotManager::vehicleEntry(int parkingLotIdx, IVehicle* vehicle, IGate* entryGate, int entryTime) {
    ParkingLot* parkingLot = getParkingLot(parkingLotIdx);
    if(!parkingLot) {
        cout << "Parking lot not found!" << endl;
        return;
    }

    parkingLot->reserve(vehicle, entryGate, entryTime);
}

void ParkingLotManager::vehicleExit(int parkingLotIdx, IVehicle* vehicle, IGate* exitGate, int exitTime) {
    ParkingLot* parkingLot = getParkingLot(parkingLotIdx);
        if(!parkingLot) {
        cout << "Parking lot not found!" << endl;
        return;
    }

    parkingLot->clear(vehicle, exitGate, exitTime);
}