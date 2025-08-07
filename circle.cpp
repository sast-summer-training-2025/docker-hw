#include "circle.h"

Circle::Circle(double r): r(r) { }
double Circle::perimeter() const { return 2 * 3.14159 * r; }
double Circle::area() const { return 3.14159 * r * r; }