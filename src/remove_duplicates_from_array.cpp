#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void remove_duplicate() {

    int arr[]={1, 1, 2, 2, 3, 4, 4};
    int size=sizeof(arr)/sizeof(arr[0]);

    int j=0;

    for(int i=0;i<size;i++){
        
        if(j==0 || arr[i]!=arr[j-1]){
            arr[j]=arr[i];
            j++;
        }

    }

    for(int i=0;i<j;i++){
        cout<<arr[i]<<" ";
    }

}

int main() {
    remove_duplicate();
    return 0;
}

