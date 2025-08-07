#pragma once
#include "shape.h"

class Polygon : public Shape2D {
private:
    double n, s;
public:
    Polygon(double n = 0.0, double s = 0.0);
    double perimeter() const override;
    double area() const override;
};