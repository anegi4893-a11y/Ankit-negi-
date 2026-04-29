#include <iostream>
#include <vector>
using namespace std;

class Vehicle {
public:
    string number;
    int hours;

    Vehicle(string num, int h) {
        number = num;
        hours = h;
    }
};

class Parking {
    vector<Vehicle> vehicles;
    int capacity;

public:
    Parking(int cap) {
        capacity = cap;
    }

    void parkVehicle() {
        if (vehicles.size() >= capacity) {
            cout << "Parking Full!\n";
            return;
        }

        string num;
        int hrs;

        cout << "Enter Vehicle Number: ";
        cin >> num;
        cout << "Enter Hours: ";
        cin >> hrs;

        vehicles.push_back(Vehicle(num, hrs));
        cout << "Vehicle Parked Successfully!\n";
    }

    void removeVehicle() {
        string num;
        cout << "Enter Vehicle Number to Remove: ";
        cin >> num;

        for (int i = 0; i < vehicles.size(); i++) {
            if (vehicles[i].number == num) {
                int fee = vehicles[i].hours * 10; // Rs 10 per hour
                cout << "Vehicle Removed!\n";
                cout << "Parking Fee: Rs " << fee << endl;

                vehicles.erase(vehicles.begin() + i);
                return;
            }
        }

        cout << "Vehicle Not Found!\n";
    }

    void showStatus() {
        cout << "\nTotal Slots: " << capacity << endl;
        cout << "Occupied: " << vehicles.size() << endl;
        cout << "Available: " << capacity - vehicles.size() << endl;

        cout << "\nParked Vehicles:\n";
        for (auto v : vehicles) {
            cout << "Number: " << v.number << ", Hours: " << v.hours << endl;
        }
    }
};

int main() {
    Parking p(5); // capacity = 5
    int choice;

    do {
        cout << "\n--- Smart Parking System ---\n";
        cout << "1. Park Vehicle\n";
        cout << "2. Remove Vehicle\n";
        cout << "3. Show Status\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: p.parkVehicle(); break;
            case 2: p.removeVehicle(); break;
            case 3: p.showStatus(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}