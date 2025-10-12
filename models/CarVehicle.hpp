#ifndef CAR_VEHICLE_HPP
#define CAR_VEHICLE_HPP

#include "../interfaces/IVehicle.hpp"
#include "../enums/VehicleType.cpp"

class CarVehicle: public IVehicle {
public:
    CarVehicle(string number);
    VehicleType getVehicleType();
};

#endif