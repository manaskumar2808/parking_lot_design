#include "LmvParkingSpace.hpp"
#include "../interfaces/IParkingSpace.hpp"

LmvParkingSpace::LmvParkingSpace(string id, int level): IParkingSpace(id, level) {}

ParkingSpaceType LmvParkingSpace::getParkingSpaceType() { return ParkingSpaceType::LMV; }