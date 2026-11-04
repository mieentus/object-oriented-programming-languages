#pragma once
#include <stdexcept>
#include "Figure.hpp"

class Rectangle : public Figure {
private:
    double m_a = 0.0, m_b = 0.0;
public:
    Rectangle(double new_a, double new_b, Point p) : Figure(p) {
        set_a(new_a);
        set_b(new_b);
    }
    void set_a(double new_a) {
        if(new_a <= 0){
            throw std::invalid_argument("side must be greater than 0");
        }
        m_a = new_a;
    }
    void set_b(double new_b) {
        if(new_b <= 0){
            throw std::invalid_argument("side must be greater than 0");
        }
        m_b = new_b;
    }
    double get_a() const {
        return m_a;
    }
    double get_b() const {
        return m_b;
    }
    double area() const override {
        return m_a*m_b;
    }

    virtual ~Rectangle() {};
};