#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
#include "DivSales.h"

// Function to read sales data from file and populate the divisions vector
void readSalesData(vector<DivSales>& divisions) {
    ifstream inFile("SalesFile.txt");
    if (!inFile) {
        cerr << "Error opening file. Exiting program." << endl;
        exit(1);
    }
    // Loop through 6 divisions
    for (int div = 0; div < 6; ++div) {
        // Loop through 4 quarters for each division
        for (int quarter = 0; quarter < 4; ++quarter) {
            double sales;
            inFile >> sales;
            divisions[div].qtrs[quarter] = sales;  // Set quarterly sales
            divisions[div].setDivSales(sales);     // Update division total
            divisions[div].setCorpSales(sales);    // Update corporate total
        }
    }
    inFile.close();
}

// Function to display sales data for a specific division
void displayDivisionSales(const DivSales& division, int divNumber) {
    // Display quarterly sales
    for (int i = 0; i < 4; ++i) {
        cout << string(7, ' ') << "Division #" << divNumber
             << string(3, ' ') << " Quarter " << (i + 1) << ": $ "
             << fixed << setprecision(2)
             << division.qtrs[i] << endl;
    }
    // Display total division sales
    cout << '\n' << string(7, ' ') << "Division #" << divNumber << " total sales are: $ "
         << division.getDivSales() << endl;
}

int main() {
    vector<DivSales> divisions(6);  // Create vector to hold 6 divisions
    readSalesData(divisions);       // Read sales data from file

    int choice;
    do {
        // Prompt user for division number
        cout << "\nEnter a division (1-6), or 0 to quit: ";
        cin >> choice;
        if (choice >= 1 && choice <= 6) {
            displayDivisionSales(divisions[choice - 1], choice);
        } else if (choice != 0) {
            cout << "Invalid division number. Please try again.\n";
        }
    } while (choice != 0);

    // Display total corporate sales
    cout << '\n' << string(7, ' ') << "Total Corporate Sales: $ "
              << fixed << setprecision(2)
              << DivSales::getCorpSales() << endl;

    return 0;
}
