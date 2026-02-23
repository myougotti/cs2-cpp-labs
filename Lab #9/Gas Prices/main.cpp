#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <map>
#include <algorithm>
#include <iomanip>
#include <numeric>
using namespace std;

struct GasPriceData {
    string date;
    double price;
};

int main() {
    vector<GasPriceData> gasPrices;

    ifstream file("GasPrices.txt");
    if (!file) {
        cerr << "Error: Could not open GasPrices.txt" << endl;
        return 1;
    }

    // Read gas prices from the file
    string line;
    while (getline(file, line)) {
        string dateStr, priceStr;
        size_t delimPos = line.find(":");
        if (delimPos != string::npos) {  // If delimiter is found
            dateStr = line.substr(0, delimPos);
            priceStr = line.substr(delimPos + 1);
            gasPrices.push_back({dateStr, stod(priceStr)});  // converts string to double
        }
    }

    // Create a map to organize prices by year (assuming the format MM/DD/YYYY)
    map<int, vector<double>> pricesByYear;
    for (const auto& data : gasPrices) {
        int year = stoi(data.date.substr(6, 4));

        pricesByYear[year].push_back(data.price);
    }

    // Open output file for writing
    ofstream report("data.txt");
    if (!report) {
        cerr << "Error: Could not open data.txt for writing" << endl;
        return 1;
    }


    report << fixed << setprecision(2);
    cout << fixed << setprecision(2);

    // Calculate and output stats for each year
    for (const auto& [year, prices] : pricesByYear) {
        double min = *min_element(prices.begin(), prices.end());
        double max = *max_element(prices.begin(), prices.end());
        double avg = accumulate(prices.begin(), prices.end(), 0.0) / prices.size();

        report << "Year: " << year << " - Gas Prices per Gallon\n"
               << "Highest price: $ " << max << "\n"
               << "Lowest price:  $ " << min << "\n"
               << "Average price: $ " << avg << "\n\n";

        cout << "Year: " << year << " - Gas Prices per Gallon\n"
             << "Highest price: $ " << max << "\n"
             << "Lowest price:  $ " << min << "\n"
             << "Average price: $ " << avg << "\n\n";
    }

    cout << "Report generated successfully in data.txt" << endl;
    return 0;
}
