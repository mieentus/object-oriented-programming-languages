#pragma once
#include "Point.hpp"

class Figure {
public:
    Point center;
    Figure(const Point &p) : center(p) {}
    virtual double area() const = 0;

    virtual ~Figure() {};
};