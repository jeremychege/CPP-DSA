#include <iostream>

double calculateArea(double side) {
    return side * side;
}

double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;
    std::cout << "Enter the side length of the square: ";
    std::cin >> side;
    
    double area = calculateArea(side);
    double perimeter = calculatePerimeter(side);
    
    std::cout << "Area: " << area << std::endl;
    std::cout << "Perimeter: " << perimeter << std::endl;
    
    return 0;
}