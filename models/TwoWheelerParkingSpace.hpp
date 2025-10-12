#ifndef TWO_WHEELER_PARKING_SPACE_HPP
#define TWO_WHEELER_PARKING_SPACE_HPP

#include "../interfaces/IParkingSpace.hpp"
#include "../enums/ParkingSpaceType.cpp"

class TwoWheelerParkingSpace: public IParkingSpace {
public:
    TwoWheelerParkingSpace(string id, int level);
    ParkingSpaceType getParkingSpaceType();
};

#endif