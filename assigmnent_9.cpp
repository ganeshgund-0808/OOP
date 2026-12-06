
#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int modelYear;

public:
    void getVehicleDetails() {
        cout << "Enter Vehicle Brand: ";
        cin >> brand;

        cout << "Enter Model Year: ";
        cin >> modelYear;
    }

    void displayVehicleDetails() {
        cout << "Vehicle Brand: " << brand << endl;
        cout << "Model Year: " << modelYear << endl;
    }
};

class Car : public Vehicle {
private:
    int seatingCapacity;

public:
    void getCarDetails() {
        getVehicleDetails();

        cout << "Enter Seating Capacity: ";
        cin >> seatingCapacity;
    }

    void displayCarDetails() {
        displayVehicleDetails();

        cout << "Seating Capacity: " << seatingCapacity << endl;
    }
};

class Bike : public Vehicle {
private:
    int engineCapacity;

public:
    void getBikeDetails() {
        getVehicleDetails();

        cout << "Enter Engine Capacity (CC): ";
        cin >> engineCapacity;
    }

    void displayBikeDetails() {
        displayVehicleDetails();

        cout << "Engine Capacity: " << engineCapacity << " CC" << endl;
    }
};

int main() {
    Car c;
    Bike b;

    cout << "Enter Car Details" << endl;
    c.getCarDetails();

    cout << "\nEnter Bike Details" << endl;
    b.getBikeDetails();

    cout << "\n--- Car Information ---" << endl;
    c.displayCarDetails();

    cout << "\n--- Bike Information ---" << endl;
    b.displayBikeDetails();

    return 0;
}
