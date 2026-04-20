#include <iostream>

using namespace std;

int main() {
    const int SIZE = 5;
    double numbers[SIZE];
    double sum = 0.0;

    cout << "Please enter " << SIZE << " values:" << endl;

    // Loop to populate array and calculate sum simultaneously
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << (i + 1) << ": ";
        cin >> numbers[i];
        sum += numbers[i]; // Add current value to the running total
    }

    // Calculate and display average
    double average = sum / SIZE;
    cout << "The average of the entered values is: " << average << endl;

    return 0;
}
