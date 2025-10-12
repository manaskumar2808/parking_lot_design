#ifndef HMV_PARKING_SPACE
#define HMV_PARKING_SPACE

#include "../interfaces/IParkingSpace.hpp"
#include "../enums/ParkingSpaceType.cpp"

class HmvParkingSpace: public IParkingSpace {
public:
    HmvParkingSpace(string id, int level);
    ParkingSpaceType getParkingSpaceType();
};

#endif