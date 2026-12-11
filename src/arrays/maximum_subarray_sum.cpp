#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

int maxSubarraySum(int arr[], int size) {

    int CurArr = 0;
    int MaxArr = INT_MIN;

    for(int i=0; i<size; i++) {

        CurArr += arr[i];
        MaxArr = max(MaxArr, CurArr);

        if(CurArr < 0) {
            CurArr = 0;
        }

    }

    return MaxArr;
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

    cout << "Maximum subarray sum: " << maxSubarraySum(arr, n);

    return 0;
}
