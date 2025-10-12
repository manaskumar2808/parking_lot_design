#ifndef IPARKING_SPACE_HPP
#define IPARKING_SPACE_HPP

#include <string>
#include "../enums/ParkingSpaceType.cpp"
using namespace std;

class IParkingSpace {
    string id;
    int level;
    bool isOccupied;

public:
    IParkingSpace(string id, int level) {
        this->id = id;
        this->level = level;
        isOccupied = false;
    }

    string getId() { return id; }

    int getLevel() { return level; }

    void occupy() { isOccupied = true; }

    void clear() { isOccupied = false; }

    virtual ParkingSpaceType getParkingSpaceType() = 0;

    bool getIsOccupied() { return isOccupied; }
};

#endif