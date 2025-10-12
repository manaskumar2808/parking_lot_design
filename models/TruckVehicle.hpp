#ifndef TRUCK_VEHICLE_HPP
#define TRUCK_VEHICLE_HPP

#include "../interfaces/IVehicle.hpp"
#include "../enums/VehicleType.cpp"

class TruckVehicle: public IVehicle {
public:
    TruckVehicle(string number);
    VehicleType getVehicleType();
};

#endif