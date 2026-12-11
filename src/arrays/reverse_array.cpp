#include<iostream>
using namespace std;

void reverse_arr(int arr[], int n) {

    for(int i=0; i<n/2; i++) {

        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;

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

    reverse_arr(arr, n);

    cout << "Reversed array: ";

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
