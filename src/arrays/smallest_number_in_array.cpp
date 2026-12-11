#include<iostream>
#include<climits>
using namespace std;

int smallest_number_arr(int arr[], int size) {

    int small = INT_MAX;

    for(int i=0; i<size; i++) {

        if(arr[i] < small) {
            small = arr[i];
        }

    }

    return small;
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

    cout << "Smallest element: " << smallest_number_arr(arr, n);

    return 0;
}
