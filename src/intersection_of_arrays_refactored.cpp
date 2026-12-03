#include <iostream>
using namespace std;

// Prints each value in the first array that matches a value in the second.
void intersection(const int first[], const int second[], int firstSize, int secondSize) {
    for (int i = 0; i < firstSize; ++i) {
        for (int j = 0; j < secondSize; ++j) {
            if (first[i] == second[j]) {
                cout << first[i] << " ";
            }
        }
    }
}

// Creates the example arrays and prints their intersection.
int main() {
    int first[] = {3, 4, 5, 6};
    int second[] = {5, 6, 7, 8};

    intersection(first, second, 4, 4);
    return 0;
}
