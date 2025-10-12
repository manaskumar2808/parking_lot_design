#include "TwoWheelerParkingSpace.hpp"
#include "../interfaces/IParkingSpace.hpp"

TwoWheelerParkingSpace::TwoWheelerParkingSpace(string id, int level): IParkingSpace(id, level) {}
ParkingSpaceType TwoWheelerParkingSpace::getParkingSpaceType() { return ParkingSpaceType::TWO_WHEELER; }