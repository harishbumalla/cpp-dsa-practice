#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void smallest_number_arr() {

    int arr[]={3,5,6,3,2,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);
    int small = INT_MAX;
    int second_smaller = INT_MAX;

    for(int i =0;i<size;i++){
        if(arr[i]<small){
            small = arr[i];
        }

    }

    cout<<small;
}

int main() {
    smallest_number_arr();
    return 0;
}

