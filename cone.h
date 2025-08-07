#pragma once
#include "shape.h"

class Cone : public Shape3D {
private:
    double r, h;
public:
    Cone(double r = 0.0, double h = 0.0);
    double area() const override;
    double volume() const override;
};