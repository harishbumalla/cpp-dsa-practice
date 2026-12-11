#include<iostream>
using namespace std;

void arraySortCheck(int arr[], int n) {

    bool sorted = true;

    for(int i=0; i<n-1; i++) {

        if(arr[i] > arr[i + 1]) {
            sorted = false;
            break;
        }

    }

    if(sorted == true) {
        cout << "The array is sorted";
    } else {
        cout << "The array is not sorted";
    }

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

    arraySortCheck(arr, n);

    return 0;
}
