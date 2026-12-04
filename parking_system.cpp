#include <iostream>
#include <string>
#include <vector>

using namespace std;

enum VehicleType {
    CAR,
    BIKE,
    TRUCK
};

class Vehicle {
protected:
    string vehicleNumber;
    string ownerName;
    VehicleType type;

public:
    Vehicle(string vehicleNumber, string ownerName, VehicleType type) {
        this->vehicleNumber = vehicleNumber;
        this->ownerName = ownerName;
        this->type = type;
    }

    string getVehicleNumber() {
        return vehicleNumber;
    }

    VehicleType getType() {
        return type;
    }

    virtual void display() {
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Owner: " << ownerName << endl;
    }

    virtual ~Vehicle() {}
};


class Car : public Vehicle {

public:
    Car(string number, string owner)
        : Vehicle(number, owner, CAR) {
    }

    void display() override {
        cout << "Type: CAR" << endl;
        Vehicle::display();
    }
};




class Bike : public Vehicle {

public:
    Bike(string number, string owner)
        : Vehicle(number, owner, BIKE) {
    }

    void display() override {
        cout << "Type: BIKE" << endl;
        Vehicle::display();
    }
};




class Truck : public Vehicle {

public:
    Truck(string number, string owner)
        : Vehicle(number, owner, TRUCK) {
    }

    void display() override {
        cout << "Type: TRUCK" << endl;
        Vehicle::display();
    }
};




class ParkingSlot {

private:
    int slotNumber;
    VehicleType allowedType;
    Vehicle* vehicle;

public:

    ParkingSlot(int slotNumber, VehicleType allowedType) {
        this->slotNumber = slotNumber;
        this->allowedType = allowedType;
        this->vehicle = nullptr;
    }

    bool isAvailable() {
        return vehicle == nullptr;
    }

    VehicleType getAllowedType() {
        return allowedType;
    }

    Vehicle* getVehicle() {
        return vehicle;
    }

    int getSlotNumber() {
        return slotNumber;
    }

    void parkVehicle(Vehicle* v) {
        vehicle = v;
    }

    void removeVehicle() {

        if (vehicle != nullptr) {
            delete vehicle;
            vehicle = nullptr;
        }
    }

    void display() {

        cout << "Slot " << slotNumber << ": ";

        if (vehicle == nullptr) {
            cout << "Available" << endl;
        }
        else {
            cout << "Occupied by "
                 << vehicle->getVehicleNumber()
                 << endl;
        }
    }

    ~ParkingSlot() {

        if (vehicle != nullptr) {
            delete vehicle;
        }
    }
};




int main() {

    vector<ParkingSlot> slots;

    
    slots.emplace_back(1, CAR);
    slots.emplace_back(2, CAR);
    slots.emplace_back(3, CAR);

    
    slots.emplace_back(4, BIKE);
    slots.emplace_back(5, BIKE);

    
    slots.emplace_back(6, TRUCK);

    int choice;

    do {

        cout << "\n====== PARKING SYSTEM ======\n";

        cout << "1. Park Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. Find Vehicle\n";
        cout << "4. Display All Slots\n";
        cout << "5. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;


       

        if (choice == 1) {

            string number;
            string owner;
            int typeChoice;

            cout << "Vehicle Number: ";
            cin >> number;

            cout << "Owner Name: ";
            cin >> owner;

            cout << "1. Car\n";
            cout << "2. Bike\n";
            cout << "3. Truck\n";

            cout << "Vehicle Type: ";
            cin >> typeChoice;

            Vehicle* newVehicle = nullptr;

            if (typeChoice == 1) {
                newVehicle = new Car(number, owner);
            }
            else if (typeChoice == 2) {
                newVehicle = new Bike(number, owner);
            }
            else if (typeChoice == 3) {
                newVehicle = new Truck(number, owner);
            }
            else {
                cout << "Invalid vehicle type.\n";
                continue;
            }


            bool parked = false;

            for (ParkingSlot& slot : slots) {

                if (
                    slot.isAvailable() &&
                    slot.getAllowedType() == newVehicle->getType()
                ) {

                    slot.parkVehicle(newVehicle);

                    cout << "Vehicle parked in slot "
                         << slot.getSlotNumber()
                         << endl;

                    parked = true;

                    break;
                }
            }


            if (!parked) {

                cout << "No suitable slot available.\n";

                delete newVehicle;
            }
        }


      

        else if (choice == 2) {

            string number;

            cout << "Enter vehicle number: ";
            cin >> number;

            bool found = false;

            for (ParkingSlot& slot : slots) {

                Vehicle* vehicle = slot.getVehicle();

                if (
                    vehicle != nullptr &&
                    vehicle->getVehicleNumber() == number
                ) {

                    slot.removeVehicle();

                    cout << "Vehicle removed from slot "
                         << slot.getSlotNumber()
                         << endl;

                    found = true;

                    break;
                }
            }


            if (!found) {
                cout << "Vehicle not found.\n";
            }
        }

        else if (choice == 3) {

            string number;

            cout << "Enter vehicle number: ";
            cin >> number;

            bool found = false;

            for (ParkingSlot& slot : slots) {

                Vehicle* vehicle = slot.getVehicle();

                if (
                    vehicle != nullptr &&
                    vehicle->getVehicleNumber() == number
                ) {

                    cout << "\nFound in slot "
                         << slot.getSlotNumber()
                         << endl;

                    vehicle->display();

                    found = true;

                    break;
                }
            }

            if (!found) {
                cout << "Vehicle not found.\n";
            }
        }

        else if (choice == 4) {

            cout << "\n--- Parking Slots ---\n";

            for (ParkingSlot& slot : slots) {
                slot.display();
            }
        }


        else if (choice == 5) {

            cout << "Exiting..." << endl;

        }


        else {

            cout << "Invalid choice." << endl;
        }


    } while (choice != 5);


    return 0;
}