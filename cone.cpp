#include "cone.h"
#include <cmath>

Cone::Cone(double r, double h): r(r), h(h) { }
double Cone::area() const { return 3.14159 * r * r + 3.14159 * r * sqrt(r * r + h * h); }
double Cone::volume() const { return 3.14159 * r * r * h / 3; }