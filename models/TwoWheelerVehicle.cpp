#include "TwoWheelerVehicle.hpp"
#include "../interfaces/IVehicle.hpp"

TwoWheelerVehicle::TwoWheelerVehicle(string number): IVehicle(number) {}

VehicleType TwoWheelerVehicle::getVehicleType() { return VehicleType::TWO_WHEELER; }