#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include "product.h"

void display_products(vector<Product> p) {
    cout << "\nProduct Information:\n";
    cout << setw(15) << left << "Name"
         << setw(10) << right << "Price"
         << setw(10) << "Units"
         << setw(15) << "Reorder Point" << endl;
    cout << string(50, '-') << endl;

    for(int i = 0; i < p.size(); i++) {
        cout << setw(15) << left << p[i].getName()
             << setw(10) << right << fixed << setprecision(2) << p[i].getPrice()
             << setw(10) << p[i].getUnits()
             << setw(15) << p[i].getReorderPoint() << endl;
    }
}

int main() {
    vector<Product> products;
    string name;
    int units;
    double price;

    // Read from file
    ifstream inFile("productInfo.txt");
    if (!inFile) {
        cout << "Error opening file!\n";
        return 1;
    }

    // Read data from file and create Product objects
    // Note: reOrderPoint is not read from file as it's set to 3 by default in constructor
    while (inFile >> name >> price >> units) {
        products.push_back(Product(name, price, units));
    }
    inFile.close();

    // Display initial product information
    display_products(products);

    // Get product to modify
    string searchName;
    char choice;

    cout << "\nEnter the name of the product to modify: ";
    cin >> searchName;

    // Find the product
    bool found = false;
    int index;
    for(int i = 0; i < products.size(); i++) {
        if(products[i].getName() == searchName) {
            found = true;
            index = i;
            break;
        }
    }

    if(!found) {
        cout << "Product not found!\n";
        return 1;
    }

    // Get the type of modification
    cout << "Enter type of change (p=price, u=units, r=reorder point): ";
    cin >> choice;

    // Make the requested change
    switch(tolower(choice)) {
        case 'p':
            cout << "Enter new price: ";
            cin >> price;
            products[index].setPrice(price);
            break;
        case 'u':
            cout << "Enter new units: ";
            cin >> units;
            products[index].setUnits(units);
            break;
        case 'r':
            int reorderPoint;
            cout << "Enter new reorder point: ";
            cin >> reorderPoint;
            products[index].setReorderPoint(reorderPoint);
            break;
        default:
            cout << "Invalid choice!\n";
            return 1;
    }

    // Display updated product information
    display_products(products);

    return 0;
}
