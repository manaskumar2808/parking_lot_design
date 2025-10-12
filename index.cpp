#include "singletons/ParkingLotManager.hpp"
#include "interfaces/IParkingSpace.hpp"
#include "interfaces/IVehicle.hpp"
#include "interfaces/IGate.hpp"
#include "models/TwoWheelerParkingSpace.hpp"
#include "models/LmvParkingSpace.hpp"
#include "models/HmvParkingSpace.hpp"
#include "models/ParkingLot.hpp"
#include "models/EntryGate.hpp"
#include "models/ExitGate.hpp"
#include "models/TwoWheelerVehicle.hpp"
#include "models/CarVehicle.hpp"
#include "models/TruckVehicle.hpp"
#include "builders/ParkingLotBuilder.hpp"
#include "enums/CostingStrategyType.cpp"
#include "enums/VehicleType.cpp"

int main() {
    ParkingLotManager* parkingLotManager = ParkingLotManager::getInstance();

    // entry gates
    IGate* entryGate1 = new EntryGate(1);
    IGate* entryGate2 = new EntryGate(2);
    // exit gates
    IGate* exitGate1 = new ExitGate(3);
    IGate* exitGate2 = new ExitGate(4);

    // spaces
    IParkingSpace* twoWheelerParkingSpace1 = new TwoWheelerParkingSpace("A", 1);
    IParkingSpace* twoWheelerParkingSpace2 =  new TwoWheelerParkingSpace("A", 2);
    IParkingSpace* carParkingSpace1 = new LmvParkingSpace("B", 1);
    IParkingSpace* carParkingSpace2 = new LmvParkingSpace("B", 2);
    IParkingSpace* truckParkingSpace1 = new HmvParkingSpace("C", 1);
    IParkingSpace* truckParkingSpace2 = new HmvParkingSpace("C", 2);

    // vehicles
    IVehicle* car1 = new CarVehicle("CAR100");
    IVehicle* car2 = new CarVehicle("CAR101");
    IVehicle* car3 = new CarVehicle("CAR102");

    ParkingLot* parkingLot = ParkingLotBuilder()
        .withSpaces({ twoWheelerParkingSpace1, twoWheelerParkingSpace2, carParkingSpace1, carParkingSpace2, truckParkingSpace1, truckParkingSpace2 })
        .withEntries({ entryGate1, entryGate2 })
        .withExits({ exitGate1, exitGate2 })
        .withCostingStrategy(CostingStrategyType::SIMPLE)
        .build();
    parkingLotManager->addParkingLot(parkingLot);

    parkingLotManager->vehicleEntry(0, car1, entryGate1, 0);
    parkingLotManager->vehicleEntry(0, car2, entryGate1, 1);
    parkingLotManager->vehicleEntry(0, car3, entryGate2, 1);
    parkingLotManager->vehicleExit(0, car1, exitGate1, 2);
    parkingLotManager->vehicleEntry(0, car3, entryGate2, 2);
    parkingLotManager->vehicleExit(0, car2, exitGate1, 4);
    return 0;
}