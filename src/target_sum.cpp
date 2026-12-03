#include<iostream>
using namespace std;
                   
int main() {

    int arr[] = {1, 2, 4, 6, 8, 9};
    int size = sizeof(arr)/sizeof(arr[0]);

    int st = 0;
    int end = size - 1;
    int sum = 0;
    int target = 9;

    while(st<end){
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