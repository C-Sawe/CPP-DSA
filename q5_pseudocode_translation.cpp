#include <iostream>

using namespace std;

int main() {
    // Initializing variables as double because division will yield fractions
    double X = 0.0;
    double Y = 20.0;

    // A REPEAT...UNTIL loop always executes at least once and stops when the condition is met.
    // In C++, the do-while loop executes while the condition is TRUE.
    // Therefore, "UNTIL Y < 6" translates to "WHILE NOT (Y < 6)", which is "WHILE Y >= 6".
    do {
        Y = Y - 4.0;
        X = X + (2.0 / Y);
    } while (Y >= 6.0); 

    // Display final value
    cout << "The final value of X is: " << X << endl;

    return 0;
}
