#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void array_sort_check() {

    int arr[] = {2,3,4,5,6,0,7,8,9};
    int size = sizeof(arr)/sizeof(arr[0]);
    bool sorted = true;

    for(int i=0;i<size-1;i++){
        if(arr[i]>arr[i+1]){
            sorted = false;
        }
    }

    if(sorted == true){
        cout<<"The array is sorted";
    }else{
        cout<<"The array is not sorted";
    }

}

int main() {
    array_sort_check();
    return 0;
}

