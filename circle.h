#pragma once
#include "shape.h"

class Circle : public Shape2D {
private:
    double r;
public:
    Circle(double r = 0.0);
    double perimeter() const override;
    double area() const override;
};