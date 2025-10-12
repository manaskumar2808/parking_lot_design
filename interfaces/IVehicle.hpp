#ifndef IVEHICLE_HPP
#define IVEHICLE_HPP

#include <string>
#include "../enums/VehicleType.cpp"
using namespace std;

class IVehicle {
protected:
    string number;

public:
    IVehicle(string number) { this->number = number; }
    string getNumber() { return number; }
    virtual VehicleType getVehicleType() = 0;
};

#endif