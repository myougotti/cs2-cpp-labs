#ifndef CIRCLE_H_INCLUDED
#define CIRCLE_H_INCLUDED

#include <cmath>
using namespace std;

class Circle
{
private:
    double radius;
    double pi = 3.14159;

public:
    // Exception class for handling negative radius values
    class NegativeRadius
    {
    private:
        double value; // The negative radius value that caused the exception
    public:
        // Constructor to initialize the exception with the invalid radius
        NegativeRadius(double r) : value(r) {}

        double getValue() const { return value; }
    };

    // Constructor for Circle class
    Circle(double r = 0.0)
    {
        // Check if the provided radius is negative
        if (r < 0)
            throw NegativeRadius(r);
        radius = r;
    }

    void setRadius(double r)
    {
        // Check if the new radius is negative
        if (r < 0)
            throw NegativeRadius(r);
        radius = r;
    }

    double getRadius() const { return radius; }

    // Method to calculate and return the area of the circle
    double getArea() const { return pi * pow(radius, 2); }

    // Method to calculate and return the diameter of the circle
    double getDiameter() const { return radius * 2; }

    // Method to calculate and return the circumference of the circle
    double getCircumference() const { return 2 * pi * radius; }
};

#endif
