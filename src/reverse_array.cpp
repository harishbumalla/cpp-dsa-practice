#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void reverse_arr() {

    int arr[] = {2,3,4,5,6,7,8,9,0};
    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n/2;i++){

        int temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1]=temp;
        
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}

int main() {
    reverse_arr();
    return 0;
}

