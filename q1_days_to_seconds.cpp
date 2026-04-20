#include <iostream>

using namespace std;

int main() {
    int days;
    
    // Prompt user for input
    cout << "Enter the number of days: ";
    cin >> days;

    // 1 day = 24 hours * 60 minutes * 60 seconds.
    // We use long long to prevent integer overflow for larger inputs.
    long long seconds = (long long)days * 24 * 60 * 60;

    // Display the output
    cout << "The number of seconds in " << days << " days is " << seconds << " seconds." << endl;

    return 0;
}
