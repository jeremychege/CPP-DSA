#include <iostream>
using namespace std;

int main() {    
    int x = 0; // Initialize x to 0
    int y = 20; // Initialize y to 20

    while (y > 6){ // Continue the loop as long as y is greater than 6
        y = y - 4;
        x = x + (2/y);

    }

    std::cout << "x: " << x << std::endl; // Output the value of x after the loop ends
    
    return 0;
}