#include <iostream>
using namespace std;

// Prints the supplied integer.
void displayValue(int value) {
    cout << value;
}

// Creates the example integer and calls the display function.
int main() {
    int value = 20;
    int* ptr = &value;
    displayValue(value);
}
