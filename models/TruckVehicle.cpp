#include "TruckVehicle.hpp"
#include "../interfaces/IVehicle.hpp"

TruckVehicle::TruckVehicle(string number): IVehicle(number) {}

VehicleType TruckVehicle::getVehicleType() { return VehicleType::HMV; }