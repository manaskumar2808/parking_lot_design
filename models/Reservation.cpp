#include <iostream>
#include "Reservation.hpp"
#include "../interfaces/IVehicle.hpp"
#include "../interfaces/IParkingSpace.hpp"
#include "../interfaces/IGate.hpp"
#include "../singletons/ParkingLotManager.hpp"
using namespace std;

Reservation::Reservation(int id, IVehicle* vehicle, IParkingSpace* space, IGate* gate, int entryTime) {
    this->id = id;
    this->vehicle = vehicle;
    this->space = space;
    this->gate = gate;
    this->entryTime = entryTime;
}

int Reservation::getId() { return id; }

IVehicle* Reservation::getVehicle() { return vehicle; }

IParkingSpace* Reservation::getParkingSpace() { return space; }

int Reservation::getEntryTime() { return entryTime; }

void Reservation::display() {
    cout << "Reservation [id:" << id << " vehicle:" << vehicle->getNumber() << " space:" << to_string(space->getLevel()) + space->getId() << " gate:" << gate->getNumber() << " entry:" << entryTime << "]" << endl;
}