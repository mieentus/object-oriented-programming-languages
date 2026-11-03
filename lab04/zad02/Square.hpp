#pragma once
#include "Rectangle.hpp"

class Square : public Rectangle{
public:
    Square(double new_a, Point p) : Rectangle(new_a, new_a, p) {}
};