#include<iostream>
#include<climits>
using namespace std;

int second_largest_number(int arr[], int size) {

    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for(int i=0; i<size; i++) {

        if(arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } else if(arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }

    }

    return second_largest;
}

int main() {

    int arr[99];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 2 || n > 99) {
        cout << "Invalid array size";
        return 0;
    }

    cout << "Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    cout << "Second largest element: " << second_largest_number(arr, n);

    return 0;
}
