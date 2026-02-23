#include <iostream>
#include <iomanip>
#include "circle.h"

using namespace std;
int main()
{
    double radius = 0;  // Variable to hold the radius of the circle, initialized to 0
    char tryAgain = 'y'; // Variable to control the loop for repeated calculations
    Circle userCircle;   // Create an instance of the Circle class

    // Loop to allow the user to perform multiple calculations until they choose to stop
    while(tryAgain == 'y' || tryAgain == 'Y')
    {
        cout << "Enter the circle's radius: "; // Prompt the user to enter the radius
        cin >> radius; // Read the radius input from the user

        try
        {
            userCircle.setRadius(radius); // Set the radius of the circle.
            cout << setprecision(2) << fixed; // Set the output format to fixed-point notation with 2 decimal places
            // Output the radius, area, diameter, and circumference of the circle
            cout << "Radius: " << userCircle.getRadius() << endl;
            cout << "Area : " << userCircle.getArea() << endl;
            cout << "Diameter: " << userCircle.getDiameter() << endl;
            cout << "Circumference: " << userCircle.getCircumference() << endl << endl;
        }
        catch (Circle::NegativeRadius e) // Catch the exception if a negative radius is provided
        {
            cout << "Error: " << e.getValue() << " is not a valid radius." << endl << endl; // Inform the user of the error
        }

        cout << "Enter Y to run again: ";
        cin >> tryAgain;
    }
    return 0;
}
