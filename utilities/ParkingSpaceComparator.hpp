#ifndef PARKING_SPACE_COMPARATOR_HPP
#define PARKING_SPACE_COMPARATOR_HPP

class IParkingSpace;

struct ParkingSpaceComparator {
    bool operator()(IParkingSpace* space1, IParkingSpace* space2);
};

#endif