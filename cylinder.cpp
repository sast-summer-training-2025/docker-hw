#include "cylinder.h"

Cylinder::Cylinder(double r, double h): r(r), h(h) { }
double Cylinder::area() const { return 2 * 3.14159 * r * r + 2 * 3.14159 * r * h; }
double Cylinder::volume() const { return 3.14159 * r * r * h; }