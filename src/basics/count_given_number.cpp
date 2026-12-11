#include<iostream>
using namespace std;

int count_given_number(int arr[], int size, int nums) {

    int count = 0;

    for(int i=0; i<size; i++) {

        if(nums == arr[i]) {
            count++;
        }

    }

    return count;
}

int main() {

    int arr[99];
    int n, nums;

    cout<<"Enter number of elements: ";
    cin>>n;

    if(n < 1 || n > 99) {
        cout<<"Invalid array size";
        return 0;
    }

    cout<<"Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }

    cout<<"Enter number to count: ";
    cin>>nums;

    cout<<"Frequency: "<<count_given_number(arr, n, nums);

    return 0;
}
