#include<iostream>
using namespace std;

int remove_duplicate(int arr[], int size) {

    int j = 0;

    for(int i=0; i<size; i++) {

        if(j == 0 || arr[i] != arr[j - 1]) {
            arr[j] = arr[i];
            j++;
        }

    }

    return j;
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

    cout << "Enter sorted array elements: ";

    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int new_size = remove_duplicate(arr, n);

    cout << "Array after removing duplicates: ";

    for(int i=0; i<new_size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
