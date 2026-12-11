#include<iostream>
using namespace std;

void unique_number(int arr[], int size) {

    for(int i=0; i<size; i++) {

        int repeated = 0;

        for(int j=0; j<size; j++) {

            if(arr[i] == arr[j] && i != j) {
                repeated = 1;
                break;
            }

        }

        if(repeated == 0) {
            cout << arr[i] << " ";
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

    cout << "Unique elements: ";
    unique_number(arr, n);

    return 0;
}
