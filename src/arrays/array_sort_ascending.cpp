#include<iostream>
using namespace std;

void sortAscending(int arr[], int n) {

    for(int i=0; i<n; i++) {

        for(int j=i+1; j<n; j++) {

            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }

        }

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

    sortAscending(arr, n);

    cout << "Ascending order: ";

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
