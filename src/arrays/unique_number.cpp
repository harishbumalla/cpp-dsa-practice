#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void unique_number(int arr[],int size){
    //arr = {4,5,6,7,8,3,3,4}

    for(int i = 0; i<size;i++){
        int repeated = 0;

        for(int j = 0 ; j<size ;j++){
            if(arr[i] == arr[j] && i != j){
                repeated = 1;
                break;
            }
        }

        if(repeated == 0){
            cout<<arr[i]<<" ";
        }

    }
}

int main() {
    int arr[] = {4, 5, 6, 7, 8, 3, 3, 4};
    unique_number(arr, 8);
    return 0;
}

