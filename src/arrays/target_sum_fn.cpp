#include<iostream>
using namespace std;

void target_sum(int arr[], int size, int target) {

    int st = 0;
    int end = size - 1;
    int sum = 0;

    for(; st<end;) {

        sum = arr[st] + arr[end];

        if(sum == target) {
            cout << arr[st] << "," << arr[end] << " ";
            break;
        } else if(sum > target) {
            end--;
        } else if(sum < target) {
            st++;
        }

    }

}

int main() {

    int arr[99];
    int n;
    int target;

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

    cout << "Enter target sum: ";
    cin >> target;

    target_sum(arr, n, target);

    return 0;
}
