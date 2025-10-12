#ifndef SIMPLE_COSTING_STRATEGY_HPP
#define SIMPLE_COSTING_STRATEGY_HPP

#include "../interfaces/ICostingStrategy.hpp"

class IVehicle;

class SimpleCostingStrategy: public ICostingStrategy {
    double fixedCost;

public:
    SimpleCostingStrategy(double fixedCost);
    double calculateCost(IVehicle* vehicle, int hours);
};

#endif