#include <iostream>
#include <iomanip>
#include "circle.h"
using namespace std;

int main()
{
    double radius = 0; // To hold the radius.

    // Get the radius with input validation.
    while (radius <= 0)
    {
        cout << "Enter the circle's radius: ";
        cin >> radius;
        if (radius <= 0)
            cout << "That is not a valid radius." << endl << endl;
    }

    Circle userCircle(radius); // Create a Circle object with the specified radius.

    cout << setprecision(2) << fixed;

    // Display the circle's data.
    cout << "Radius: " << userCircle.getRadius() << endl;
    cout << "Area: " << userCircle.getArea() << endl;
    cout << "Diameter: " << userCircle.getDiameter() << endl;
    cout << "Circumference: " << userCircle.getCircumference() << endl;

    return 0;
}


//  UML DIAGRAM
/*
  Circle

------------------------------------------
-radius : double
-pi : double

------------------------------------------
+userCircle():
+Circle(r : double)
+setRadius(r : double) : void
+getRadius(radius : double)
+getArea() : double
+getDiameter() : double
+getCircumference() : double
 -----------------------------------------
*/
