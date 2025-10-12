#include "SimpleCostingStrategy.hpp"
#include "../interfaces/IVehicle.hpp"

SimpleCostingStrategy::SimpleCostingStrategy(double fixedCost) {
    this->fixedCost = fixedCost;
}

double SimpleCostingStrategy::calculateCost(IVehicle* vehicle, int hours) {
    return fixedCost * hours;
}