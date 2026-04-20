#include <iostream>
#include <cmath> // Required for the pow() function

using namespace std;

int main() {
    double radius, volume;
    const double PI = 3.14159265358979323846;

    // Prompt user for radius
    cout << "Enter the radius of the sphere: ";
    cin >> radius;

    // Calculate volume using the formula. 
    // Note: 4.0/3.0 is used instead of 4/3 to prevent integer division, which evaluates to 1.
    volume = (4.0 / 3.0) * PI * pow(radius, 3);

    // Display the result
    cout << "The volume of the sphere is: " << volume << endl;

    return 0;
}
