#include<iostream>
#include<climits>
using namespace std;

int maximum_difference(int arr[], int size) {

    int smaller = INT_MAX;
    int largest = INT_MIN;

    for(int i=0; i<size; i++) {

        if(arr[i] < smaller) {
            smaller = arr[i];
        }

        if(arr[i] > largest) {
            largest = arr[i];
        }

    }

    int max_difference = largest - smaller;

    return max_difference;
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

    cout << "Maximum difference: " << maximum_difference(arr, n);

    return 0;
}
