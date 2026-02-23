#include <iostream>
#include <string>
#include <limits>
#include <iomanip>

using namespace std;

const int NUM_BINS = 10;  // Total number of inventory bins
const int MAX_PARTS = 30; // Maximum number of parts allowed in each bin

// Structure to represent an inventory bin
struct InventoryBin {
    string name;
    int quantity;
};

// Function prototypes
int discard_inventory(const InventoryBin bins[]);
void add_parts(int binNum, InventoryBin bins[]);
void remove_parts(int binNum, InventoryBin bins[]);
int get_valid_integer(const string& prompt);

int main()
{
    int binNum = -1;
    string addRem;
    // Initialize inventory bins
    InventoryBin bins[NUM_BINS] =
    {
        {"Valve", 10},
        {"Bearing", 5},
        {"Bushing", 15},
        {"Coupling", 21},
        {"Flange", 7},
        {"Gear", 7},
        {"Gear Housing", 5},
        {"Vacuum Gripper", 25},
        {"Cable", 18},
        {"Rod", 12}
    };

    cout << "Warehouse Inventory\n";

    // Main program loop
    while (binNum != 0)
    {
        binNum = discard_inventory(bins);
        if (binNum != 0)
        {
            cout << "Add or remove Parts (A or R)? ";
            cin >> addRem;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (addRem == "A" || addRem == "a")
            {
                add_parts(binNum, bins);
            }
            else if (addRem == "R" || addRem == "r")
            {
                remove_parts(binNum, bins);
            }
            else
            {
                cout << "Invalid input. Please enter 'A' or 'R'.\n";
            }
        }
    }
    return 0;
}

// Function to display inventory and get user's bin choice
int discard_inventory(const InventoryBin bins[])
{
    int choice;
    bool valid_choice = false;

    cout << "\nCurrent Inventory:\n\n";
    for (int index = 0; index < NUM_BINS; ++index)
    {
        cout << "Bin # " << setw(2) << index + 1 << ", "
             << setw(2) << "Part: "
             << left << bins[index].name << ", Quantity: "
             << right << bins[index].quantity << "\n";
    }

    // Loop until a valid choice is made
    do {
        choice = get_valid_integer("\nEnter bin number (1-" + to_string(NUM_BINS) + ") or 0 to quit: ");
        if (choice >= 0 && choice <= NUM_BINS) {
            valid_choice = true;
        } else {
            cout << "Invalid bin number. Please try again.\n";
        }
    } while (!valid_choice);

    return choice;
}

// Function to add parts to a bin
void add_parts(int binNum, InventoryBin bins[])
{
    int quantity;
    int max_to_add = MAX_PARTS - bins[binNum - 1].quantity;
    bool valid_quantity = false;

    // Loop until a valid quantity is entered
    do {
        quantity = get_valid_integer("Enter quantity to add (1-" + to_string(max_to_add) + "): ");
        if (quantity <= 0) {
            cout << "Quantity must be positive. Please try again.\n";
        } else if (quantity > max_to_add) {
            cout << "Cannot exceed " << MAX_PARTS << " parts in a bin. Please try again.\n";
        } else {
            bins[binNum - 1].quantity += quantity;
            cout << "Added " << quantity << " " << bins[binNum - 1].name << "(s). New quantity: " << bins[binNum - 1].quantity << "\n";
            valid_quantity = true;
        }
    } while (!valid_quantity);
}

// Function to remove parts from a bin
void remove_parts(int binNum, InventoryBin bins[])
{
    int quantity;
    bool valid_quantity = false;

    // Loop until a valid quantity is entered
    do {
        quantity = get_valid_integer("Enter quantity to remove (1-" + to_string(bins[binNum - 1].quantity) + "): ");
        if (quantity <= 0) {
            cout << "Quantity must be positive. Please try again.\n";
        } else if (quantity > bins[binNum - 1].quantity) {
            cout << "Cannot remove more than " << bins[binNum - 1].quantity << " parts. Please try again.\n";
        } else {
            bins[binNum - 1].quantity -= quantity;
            cout << "Removed " << quantity << " " << bins[binNum - 1].name << "(s). New quantity: " << bins[binNum - 1].quantity << "\n";
            valid_quantity = true;
        }
    } while (!valid_quantity);
}

// Function to get a valid integer input from the user
int get_valid_integer(const string& prompt)
{
    int value;
    bool valid_input = false;

    // Loop until a valid integer is entered
    do {
        cout << prompt;
        if (cin >> value) {
            valid_input = true;
        } else {
            cout << "Invalid input. Please enter a valid number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    } while (!valid_input);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}
