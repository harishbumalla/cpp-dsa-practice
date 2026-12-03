#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int largest_number_arr() {

    int arr[] = {2, 4, 5, 7, 8, 3, 9};
    int size = sizeof(arr) / sizeof(arr[0]);

    int largest = INT_MIN;

    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << largest << endl;

    return 0;
}

int main() {
    largest_number_arr();
    return 0;
}

