#ifndef PARKING_LOT_BUILDER_HPP
#define PARKING_LOT_BUILDER_HPP

#include <vector>
#include "../enums/CostingStrategyType.cpp"
using namespace std;

class ParkingLot;
class IParkingSpace;
class IGate;
class ICostingStrategy;

class ParkingLotBuilder {
    vector<IParkingSpace*> spaces;
    vector<IGate*> entries;
    vector<IGate*> exits;
    ICostingStrategy* costingStrategy;

public:
    ParkingLotBuilder();
    ParkingLotBuilder& withSpaces(vector<IParkingSpace*> spaces);
    ParkingLotBuilder& withEntries(vector<IGate*> entries);
    ParkingLotBuilder& withExits(vector<IGate*> exits);
    ParkingLotBuilder& withCostingStrategy(CostingStrategyType costingStrategyType);
    ParkingLot* build();
};

#endif