#include<iostream>
using namespace std;

int miss_number(int arr[], int size) {

    int arr_sum = 0;

    int n = size + 1;
    int og_sum = n * (n + 1) / 2;

    for(int i=0; i<size; i++) {
        arr_sum += arr[i];
    }

    int missing_number = og_sum - arr_sum;

    return missing_number;
}

int main() {

    int arr[99];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 1 || n > 99) {
        cout << "Invalid array size";
        return 0;
    }

    cout << "Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    cout << "Missing number: " << miss_number(arr, n);

    return 0;
}
