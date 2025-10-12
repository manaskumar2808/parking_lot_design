#include "ReservationBuilder.hpp"
#include "../models/Reservation.hpp"
#include "../singletons/ParkingLotManager.hpp"
#include "../interfaces/IVehicle.hpp"
#include "../interfaces/IParkingSpace.hpp"

ReservationBuilder::ReservationBuilder() {
    id = ParkingLotManager::getReservationId();
}

ReservationBuilder& ReservationBuilder::withVehicle(IVehicle* vehicle) {
    this->vehicle = vehicle;
    return *this;
}

ReservationBuilder& ReservationBuilder::withParkingSpace(IParkingSpace* space) {
    this->space = space;
    return *this;
}

ReservationBuilder& ReservationBuilder::withEntryGate(IGate* entryGate) {
    this->entryGate = entryGate;
    return *this;
}

ReservationBuilder& ReservationBuilder::withEntryTime(int entryTime) {
    this->entryTime = entryTime;
    return *this;
}

Reservation* ReservationBuilder::build() {
    return new Reservation(id, vehicle, space, entryGate, entryTime);
}