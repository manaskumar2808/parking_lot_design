#ifndef TWO_WHEELER_VEHICLE_HPP
#define TWO_WHEELER_VEHICLE_HPP

#include "../interfaces/IVehicle.hpp"
#include "../enums/VehicleType.cpp"

class TwoWheelerVehicle: public IVehicle {
public:
    TwoWheelerVehicle(string number);
    VehicleType getVehicleType();
};

#endif