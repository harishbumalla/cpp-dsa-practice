#include<iostream>
using namespace std;

bool isSorted(int arr[], int n) {

    for(int i=0; i<n-1; i++) {

        if(arr[i] > arr[i + 1]) {
            return false;
        }

    }

    return true;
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

    if(isSorted(arr, n)) {
        cout << "The array is sorted";
    } else {
        cout << "The array is not sorted";
    }

    return 0;
}
