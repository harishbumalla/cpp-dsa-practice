#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void move_zeros_to_end() {

    int arr[]={3,3,5,6,0,0,7,0,6,3};
    int size = sizeof(arr)/sizeof(arr[00]);

    int j = 0 ;

    for(int i=0;i<size;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }

    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }

}

int main() {
    move_zeros_to_end();
    return 0;
}

