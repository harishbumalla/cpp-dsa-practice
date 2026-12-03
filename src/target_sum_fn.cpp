#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void target_sum() {

    int arr[] = {1, 2, 4, 6, 8, 9};
    int size = sizeof(arr)/sizeof(arr[0]);

    int st = 0;
    int end = size - 1;
    int sum = 0;
    int target = 9;

    for(;st<end;){
        sum = arr[st]+arr[end];
        
        if(sum == target){
            cout<< arr[st] << ","<< arr[end] <<" ";
            break;
        }
        else if(sum >target){
            end--;
        }
        else if(sum<target){
            st++;
        }
    }

}

int main() {
    target_sum();
    return 0;
}

