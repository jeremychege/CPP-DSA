#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int arr[SIZE];
    int sum = 0;

    // Input 5 values into the array
    cout << "Enter 5 values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    // Calculate and display average
    double average = sum / (double)SIZE;
    cout << "\nAverage: " << average << endl;

    return 0;
}