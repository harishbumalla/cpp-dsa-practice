#include<iostream>
using namespace std;

void unique_number(int arr[],int size){
    //arr = {4,5,6,7,8,3,3,4}


    for(int i = 0; i<size;i++){

        for(int j = 0 ; j<size ;j++){
            if(arr[i] == arr[j] && i != j){
                break;
            }

            else{
                cout<<arr[i];
            }
        }

    }
}

int main() {
    int arr[] = {4, 5, 6, 7, 8, 3, 3, 4};
    unique_number(arr, 8);
    return 0;
}

