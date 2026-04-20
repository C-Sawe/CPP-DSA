#include <iostream>

using namespace std;

// Function to compute the area
double computeArea(double side) {
    return side * side;
}

// Function to compute the perimeter
double computePerimeter(double side) {
    return 4.0 * side;
}

int main() {
    double sideLength;

    cout << "Enter the side length of the square: ";
    cin >> sideLength;

    // Display outputs by calling the defined functions
    cout << "Area of the square: " << computeArea(sideLength) << endl;
    cout << "Perimeter of the square: " << computePerimeter(sideLength) << endl;

    return 0;
}
