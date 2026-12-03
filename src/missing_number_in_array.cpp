#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int miss_number() {

    int arr[] = {2, 3, 4, 5, 6, 7, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);

    int arr_sum = 0;

    int n = size + 1;
    int og_sum = n * (n + 1) / 2;

    for (int i = 0; i < size; i++) {
        arr_sum += arr[i];
    }

    int missing_number = og_sum - arr_sum;

    cout << "Missing number: " << missing_number;

    return 0;
}

int main() {
    miss_number();
    return 0;
}

