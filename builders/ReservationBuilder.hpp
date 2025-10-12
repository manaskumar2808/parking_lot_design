#ifndef RESERVATION_BUILDER_HPP
#define RESERVATION_BUILDER_HPP

#include <string>
using namespace std;

class Reservation;
class IParkingSpace;
class IGate;
class IVehicle;

class ReservationBuilder {
    int id;
    IVehicle* vehicle;
    IParkingSpace* space;
    IGate* entryGate;
    int entryTime;
public:
    ReservationBuilder();
    ReservationBuilder& withVehicle(IVehicle* vehicle);
    ReservationBuilder& withParkingSpace(IParkingSpace* space);
    ReservationBuilder& withEntryGate(IGate* entryGate);
    ReservationBuilder& withEntryTime(int hour);
    Reservation* build();
};

#endif