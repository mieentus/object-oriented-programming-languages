#pragma once
#include <stdexcept>
#include "Figure.hpp"

class Rectangle : public Figure {
private:
    double a = 0.0, b = 0.0;
public:
    Rectangle(double new_a, double new_b, Point p) : Figure(p) {
        set_a(new_a);
        set_b(new_b);
    }
    void set_a(double new_a) {
        if(new_a <= 0){
            throw std::invalid_argument("side must be greater than 0");
        }
        a = new_a;
    }
    void set_b(double new_b) {
        if(new_b <= 0){
            throw std::invalid_argument("side must be greater than 0");
        }
        b = new_b;
    }
    double get_a() const {
        return a;
    }
    double get_b() const {
        return b;
    }
    double area() const override {
        if (a*b == 0) {
            throw std::invalid_argument("side must be greater than 0");
            std::cout << "Sides are undefined" << std::endl;
        }
        return a*b;
    }

    virtual ~Rectangle() {};
};