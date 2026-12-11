#include<iostream>
#include<climits>
using namespace std;

int largest_number_arr(int arr[], int n) {

    int largest = INT_MIN;

    for(int i=0; i<n; i++) {

        if(arr[i] > largest) {
            largest = arr[i];
        }

    }

    return largest;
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

    cout << "Largest element: " << largest_number_arr(arr, n);

    return 0;
}
