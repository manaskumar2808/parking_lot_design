#ifndef LMV_PARKING_SPACE
#define LMV_PARKING_SPACE

#include "../interfaces/IParkingSpace.hpp"
#include "../enums/ParkingSpaceType.cpp"

class LmvParkingSpace: public IParkingSpace {
public:
    LmvParkingSpace(string id, int level);
    ParkingSpaceType getParkingSpaceType();
};

#endif