#include "shipclass.h"

int main()
{
    // Array of Ship pointers to store different types of ships.
    Ship *ships[3] = {
        new Ship("Lolipop", "1960"),  // Create a basic Ship object
        new CruiseShip("Disney Magic", "1998", 2400),  // Create a CruiseShip object
        new CargoShip("Black Pearl", "1800", 50000)  // Create a CargoShip object
    };

    // Iterate through the array and call each ship's print function to display details.
    for (int index = 0; index < 3; index++)
    {
        ships[index]->print();
        cout << "----------------------------\n";
    }

    // Clean up dynamically allocated memory I think.
    for (int index = 0; index < 3; index++)
    {
        delete ships[index];
    }

    return 0;
}

/* I know I write a lot of comments but
I write detailed comments to help me retrace my steps
in the program to better understand my thought process
at the time of writing the code.*/
