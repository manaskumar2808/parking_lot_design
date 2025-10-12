#ifndef RESERVATION_HPP
#define RESERVATION_HPP

#include <string>
using namespace std;

class IVehicle;
class IParkingSpace;
class IGate;
class ReservationBuilder;

class Reservation {
    int id;
    IVehicle* vehicle;
    IParkingSpace* space;
    IGate* gate;
    int entryTime;

    Reservation(int id, IVehicle* vehicle, IParkingSpace* space, IGate* gate, int entryTime);
    
public:

    friend class ReservationBuilder;

    int getId();
    IVehicle* getVehicle();
    IParkingSpace* getParkingSpace();
    int getEntryTime();
    void display();
};

#endif