#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void second_largest_number(){

    int arr[]={2,5,6,5,6,3};
    int size = sizeof(arr)/sizeof(arr[0]);

    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for(int i=0;i<size;i++){
        if(arr[i]>largest){
            second_largest = largest;
            largest = arr[i];
        }
        else if(arr[i]>second_largest && arr[i]!=largest){
            second_largest = arr[i];
        }
    }

    cout<<second_largest;

}

int main() {
    second_largest_number();
    return 0;
}

