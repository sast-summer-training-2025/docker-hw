#pragma once
#include "shape.h"

class Cylinder: public Shape3D {
private:
    double r, h;
public:
    Cylinder(double r = 0.0, double h = 0.0);
    double area() const override;
    double volume() const override;
};