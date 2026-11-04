#pragma once
#include "Rectangle.hpp"

class Square : public Rectangle{
public:
    Square(double new_a, Point p) : Rectangle(new_a, new_a, p) {}

    void setSide(double side) {
        Rectangle::set_a(side);
        Rectangle::set_b(side);
    }
private:
    using Rectangle::set_a;
    using Rectangle::set_b;

    // void set_a(double new_a) {}

};