#include "HmvParkingSpace.hpp"
#include "../interfaces/IParkingSpace.hpp"

HmvParkingSpace::HmvParkingSpace(string id, int level): IParkingSpace(id, level) {}

ParkingSpaceType HmvParkingSpace::getParkingSpaceType() { return ParkingSpaceType::HMV; }