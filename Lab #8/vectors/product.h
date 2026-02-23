#ifndef PRODUCT_H
#define PRODUCT_H
#include <string>
using namespace std;

class Product {
private:
    string name;
    int units;
    double price;      // Added attribute
    int reorderPoint;  // Added attribute

public:
    // Constructor
    Product(string n = "", int u = 0, double p = 0.0, int r = 0) {
        name = n;
        units = u;
        price = p;
        reorderPoint = r;
    }

    // Setters
    void setName(string n) { name = n; }
    void setUnits(int u) { units = u; }
    void setPrice(double p) { price = p; }
    void setReorderPoint(int r) { reorderPoint = r; }

    // Getters
    string getName() const { return name; }
    int getUnits() const { return units; }
    double getPrice() const { return price; }
    int getReorderPoint() const { return reorderPoint; }
};

#endif
