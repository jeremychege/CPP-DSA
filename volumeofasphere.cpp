#include <iostream>
#include <cmath>

int main() {
    double radius;
    
    std::cout << "Enter the radius of the sphere: ";
    std::cin >> radius;
    
    double volume = (4.0 / 3.0) * M_PI * std::pow(radius, 3); // Calculate the volume using the formula V = (4/3) * π * r^3 and the constant M_PI from the cmath library    
    
    std::cout << "Volume of the sphere: " << volume << std::endl;
    
    return 0;
}