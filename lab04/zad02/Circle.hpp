#pragma once
#include <cmath>
#include <stdexcept>
#include "Figure.hpp"

#define _USE_MATH_DEFINES

class Circle : public Figure {
private:
    double r = 0.0;

public:
    Circle(double new_r, Point p) : Figure(p) {
        set_r(new_r);
    }

    void set_r(double new_r) {
        if(new_r <= 0) {
            throw std::invalid_argument("radius must be greater than 0");
        }
        r = new_r;
    } 
    double get_r() const {
        return r;
    } 
    double area() const override {
        return M_PI * r * r;
    }
};