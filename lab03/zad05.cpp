#include <iostream>
#include "Circle.hpp"
#include "Point.hpp"

int main() {

    Point p;
    p.x = 1.0;
    p.y = 2.0;

    Circle cir(2.0, p);

    cir.center.x = 1.0;
    cir.center.y = 2.5;

    std::cout << cir.getRadius() << std::endl;
    
    cir.setRadius(-1);

    std::cout << cir.area() << std::endl;

}