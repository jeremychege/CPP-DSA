#include <iostream>
using namespace std;

int main() {
    int days;
    cout << "Enter the number of days: "; // Prompt the user for input
    cin >> days;

    int seconds = days * 24 * 60 * 60; // Convert days to seconds
    cout << days << " days is equal to " << seconds << " seconds." << endl; // Output the result

    return 0;
}