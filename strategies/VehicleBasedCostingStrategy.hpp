#ifndef VEHICLE_BASED_COSTING_STRATEGY_HPP
#define VEHICLE_BASED_COSTING_STRATEGY_HPP

#include "../interfaces/ICostingStrategy.hpp"

class IVehicle;

class VehicleBasedCostingStrategy: public ICostingStrategy {
    double twoWheelerCost;
    double lmvCost;
    double hmvCost;

public:
    VehicleBasedCostingStrategy(double twoWheelerCost, double lmvCost, double hmvCost);
    double calculateCost(IVehicle* vehicle, int hours);
};

#endif