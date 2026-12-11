#include<iostream>
#include<algorithm>
using namespace std;

void move_zeros_to_end(int arr[], int size) {

    int j = 0;

    for(int i=0; i<size; i++) {

        if(arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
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

    move_zeros_to_end(arr, n);

    cout << "Array after moving zeros: ";

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
