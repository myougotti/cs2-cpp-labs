#ifndef SHIPCLASS_H_INCLUDED
#define SHIPCLASS_H_INCLUDED

#include <string>
#include <iostream>

using namespace std;

// Abstract base class representing a Ship.
class Ship {
protected:
    string name;  // Name of the ship
    string yearBuilt;  // Year the ship was built

public:
    // Constructor to initialize a Ship object with a name and year built.
    Ship(const string& n, const string& year) : name(n), yearBuilt(year) {}
    virtual ~Ship() {}  // Virtual destructor for proper cleanup

    // Virtual function to print ship details (to be overridden by derived classes).
    virtual void print() const {
        cout << "Ship Name: " << name << endl;
        cout << "Year Built: " << yearBuilt << endl;
    }
};

// Derived class representing a CruiseShip, inheriting from Ship.
class CruiseShip : public Ship {
private:
    int maxPassengers;  // Maximum number of passengers the ship can hold

public:
    // Constructor to initialize a CruiseShip object with a name, year built, and max passengers.
    CruiseShip(const string& n, const string& year, int max)
        : Ship(n, year), maxPassengers(max) {}

    // Override the print function to include maximum passenger capacity.
    void print() const override {
        cout << "Ship Name: " << name << endl;
        cout << "Maximum Passengers: " << maxPassengers << endl;
    }
};

// Derived class representing a CargoShip, inheriting from Ship.
class CargoShip : public Ship {
private:
    int cargoCapacity;  // Cargo capacity of the ship in tons

public:
    // Constructor to initialize a CargoShip object with a name, year built, and cargo capacity.
    CargoShip(const string& n, const string& year, int capacity)
        : Ship(n, year), cargoCapacity(capacity) {}

    // Override the print function to include cargo capacity.
    void print() const override {
        cout << "Ship Name: " << name << endl;
        cout << "Cargo Capacity: " << cargoCapacity << " tons" << endl;
    }
};

#endif // SHIPCLASS_H_INCLUDED
