#include "CarVehicle.hpp"
#include "../interfaces/IVehicle.hpp"

CarVehicle::CarVehicle(string number): IVehicle(number) {}

VehicleType CarVehicle::getVehicleType() { return VehicleType::LMV; }