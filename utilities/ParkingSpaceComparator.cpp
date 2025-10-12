#include "ParkingSpaceComparator.hpp"
#include "../interfaces/IParkingSpace.hpp"

bool ParkingSpaceComparator::operator()(IParkingSpace* space1, IParkingSpace* space2) {
    return space1->getLevel() > space2->getLevel();
}