#include <iostream>
#include <cctype> // Required for isupper() and islower()

using namespace std;

// Function to check and print the case of the character
void checkCharacterCase(char ch) {
    if (isupper(ch)) {
        cout << ch << " is an uppercase letter." << endl;
    } else if (islower(ch)) {
        cout << ch << " is a lowercase letter." << endl;
    } else {
        cout << ch << " is not an alphabet letter." << endl;
    }
}

int main() {
    char inputChar;

    cout << "Enter a character: ";
    cin >> inputChar;

    checkCharacterCase(inputChar);

    return 0;
}
