#ifndef ICOSTING_STRATEGY_HPP
#define ICOSTING_STRATEGY_HPP

class IVehicle;

class ICostingStrategy {
public:
    virtual double calculateCost(IVehicle* vehicle, int hours) = 0;
};

#endif