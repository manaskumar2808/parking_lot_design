#include <iostream>
#include <vector>
#include "ParkingLotBuilder.hpp"
#include "../models/ParkingLot.hpp"
#include "../interfaces/IParkingSpace.hpp"
#include "../interfaces/IGate.hpp"
#include "../interfaces/ICostingStrategy.hpp"
#include "../enums/CostingStrategyType.cpp"
#include "../strategies/SimpleCostingStrategy.hpp"
#include "../strategies/VehicleBasedCostingStrategy.hpp"
using namespace std;

ParkingLotBuilder::ParkingLotBuilder() {}

ParkingLotBuilder& ParkingLotBuilder::withSpaces(vector<IParkingSpace*> spaces) {
    this->spaces = spaces;
    return *this;
}

ParkingLotBuilder& ParkingLotBuilder::withEntries(vector<IGate*> entries) {
    this->entries = entries;
    return *this;
}

ParkingLotBuilder& ParkingLotBuilder::withExits(vector<IGate*> exits) {
    this->exits = exits;
    return *this;
}

ParkingLotBuilder& ParkingLotBuilder::withCostingStrategy(CostingStrategyType costingStrategyType) {
    switch(costingStrategyType) {
        case CostingStrategyType::SIMPLE:
            costingStrategy = new SimpleCostingStrategy(10.0);
            break;
        case CostingStrategyType::VEHICLE_BASED:
            costingStrategy = new VehicleBasedCostingStrategy(5.0, 10.0, 15.0);
            break;
        default:
            cout << "Invalid costing strategy type!" << endl;
            break;
    }
    return *this;
}

ParkingLot* ParkingLotBuilder::build() {
    return new ParkingLot(spaces, entries, exits, costingStrategy);
}