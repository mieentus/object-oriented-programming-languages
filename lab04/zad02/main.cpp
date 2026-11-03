#include <iostream>
#include <vector>
#include <stdexcept>
#include "Point.hpp"
#include "Figure.hpp"
#include "Rectangle.hpp"
#include "Square.hpp"
#include "Circle.hpp"

int main() {
    std::cout << "Testing Rectangle" << std::endl;
    Point center1(2.5, 3.5);
    Rectangle rect(4.0, 5.0, center1);
    
    std::cout << "Center: (" << rect.center.x << ", " << rect.center.y << ")" << std::endl;
    std::cout << "Initial sides: a = " << rect.get_a() << ", b = " << rect.get_b() << std::endl;
    std::cout << "Area: " << rect.area() << std::endl;

    std::cout << "\nTesting validation:" << std::endl;
    
    try {
        rect.set_a(-3.0); // should fail
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    try {
        rect.set_a(10.0); // should succeed
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    try {
        rect.set_b(0.0);  // should fail
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    try {
        rect.set_b(6.0);  // should succeedE
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "Updated Area: " << rect.area() << std::endl;

    std::cout << "\nTesting Square" << std::endl;
    Point center2(0.0, 0.0);
    Square sq(4.0, center2);
    
    std::cout << "Square sides: a = " << sq.get_a() << ", b = " << sq.get_b() << std::endl;
    std::cout << "Area: " << sq.area() << std::endl;

    std::cout << "\nTesting Circle" << std::endl;
    Point center3(5.0, 5.0);
    Circle circ(3.0, center3);
    
    std::cout << "Radius: " << circ.get_r() << std::endl;
    std::cout << "Area: " << circ.area() << std::endl;
    
    std::cout << "\nTesting validation:" << std::endl;
    try {
        circ.set_r(-2.5); // should fail
    } catch (const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\nTesting polymorphism" << std::endl;
    std::vector<Figure*> v;
    v.push_back(&rect);
    v.push_back(&sq);
    v.push_back(&circ);

    double total_area = 0;
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << "Figure " << i + 1 << " Area: " << v[i]->area() << std::endl;
        total_area += v[i]->area();
    }
    
    std::cout << "Total area of all shapes: " << total_area << std::endl;

    return 0;
}