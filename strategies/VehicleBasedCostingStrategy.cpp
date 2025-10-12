#include <iostream>
#include "VehicleBasedCostingStrategy.hpp"
#include "../interfaces/IVehicle.hpp"
#include "../enums/VehicleType.cpp"
using namespace std;

VehicleBasedCostingStrategy::VehicleBasedCostingStrategy(double twoWheelerCost, double lmvCost, double hmvCost) {
    this->twoWheelerCost = twoWheelerCost;
    this->lmvCost = lmvCost;
    this->hmvCost = hmvCost;
}

double VehicleBasedCostingStrategy::calculateCost(IVehicle* vehicle, int hours) {
    switch(vehicle->getVehicleType()) {
        case VehicleType::TWO_WHEELER:
            return twoWheelerCost * hours;
        case VehicleType::LMV:
            return lmvCost * hours;
        case VehicleType::HMV:
            return hmvCost * hours;
        default:
            cout << "Invalid vehicle type!" << endl;
            return 0;
    }
}