#include <iostream>
#include <vector>
#include "../interfaces/IParkingSpace.hpp"
#include "../interfaces/IGate.hpp"
#include "../interfaces/ICostingStrategy.hpp"
#include "../interfaces/IVehicle.hpp"
#include "../builders/ReservationBuilder.hpp"
#include "../singletons/ParkingLotManager.hpp"
#include "../enums/VehicleType.cpp"
#include "../enums/ParkingSpaceType.cpp"
#include "ParkingLot.hpp"
#include "Reservation.hpp"
using namespace std;

ParkingLot::ParkingLot(vector<IParkingSpace*> spaces, vector<IGate*> entries, vector<IGate*> exits, ICostingStrategy* costingStrategy) {
    for(IParkingSpace* space : spaces)
        this->spaces[space->getParkingSpaceType()].push(space);
    this->entries = entries;
    this->exits = exits;
    this->costingStrategy = costingStrategy;
}

vector<Reservation*> ParkingLot::getReservations() { return reservations; }

Reservation* ParkingLot::reserve(IVehicle* vehicle, IGate* entryGate, int entryTime) {
    VehicleType vehicleType = vehicle->getVehicleType();
    ParkingSpaceType parkingSpaceType;
    switch(vehicleType) {
        case VehicleType::TWO_WHEELER:
            parkingSpaceType = ParkingSpaceType::TWO_WHEELER;
            break;
        case VehicleType::LMV:
            parkingSpaceType = ParkingSpaceType::LMV;
            break;
        case VehicleType::HMV:
            parkingSpaceType = ParkingSpaceType::HMV;
            break;
        default:
            break;
    }

    if(spaces[parkingSpaceType].empty()) {
        cout << "[ERROR] Parking lot full!" << endl;
        return nullptr;
    }

    IParkingSpace* space = spaces[parkingSpaceType].top();
    spaces[parkingSpaceType].pop();

    space->occupy();
    
    Reservation* reservation = ReservationBuilder()
        .withVehicle(vehicle)
        .withParkingSpace(space)
        .withEntryGate(entryGate)
        .withEntryTime(entryTime)
        .build();
    
    reservations.push_back(reservation);
    reservation->display();

    return reservation;
}

void ParkingLot::clear(IVehicle* vehicle, IGate* exitGate, int exitTime) {
    int reservationIdx = -1;
    for(int idx = 0; idx < reservations.size(); idx++) {
        if(reservations[idx]->getVehicle()->getNumber() == vehicle->getNumber()) {
            reservationIdx = idx;
            break;
        }
    }
    
    if(reservationIdx == -1) {
        cout << "[ERROR] Reservation not found!" << endl;
        return;
    }

    Reservation* reservation = reservations[reservationIdx];
    
    IParkingSpace* space = reservation->getParkingSpace();
    space->clear();
    spaces[space->getParkingSpaceType()].push(space);
    
    int hours = exitTime - reservation->getEntryTime();
    if(hours < 0) {
        cout << "[ERROR] Invalid exit time!" << endl;
        return;
    }

    double cost = costingStrategy->calculateCost(vehicle, hours);
    cout << "Charge " << "[vehicle:" << vehicle->getNumber() << " hours:" << hours << " cost:" << cost << " gate:" << exitGate->getNumber() << " exit:" << exitTime << "]" << endl;

    reservations.erase(reservations.begin()+reservationIdx);
}