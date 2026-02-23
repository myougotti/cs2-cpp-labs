#ifndef CIRCLE_H_INCLUDED
#define CIRCLE_H_INCLUDED

#include <cmath>
using namespace std;

class Circle // Circle Object Class
{
private: // Private member variables
    double radius;
    double pi = 3.14159;

public: // Public member functions
    Circle(double r = 0.0) : radius(r) {}

    void setRadius(double r) { radius = r; }
    double getRadius() const { return radius; }

    double getArea() const { return pi * pow(radius, 2); }
    double getDiameter() const { return radius * 2; }
    double getCircumference() const { return 2 * pi * radius; }
};

#endif
