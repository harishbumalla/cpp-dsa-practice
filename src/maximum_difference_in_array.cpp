#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

void maximum_differnce() {

    int arr[]={3,4,5,6,8,4,3,5,6,7,9};
    int size = sizeof(arr)/sizeof(arr[0]);

    int smaller = INT_MAX;
    int largest = INT_MIN;

    for(int i=0;i<size;i++){
        if(arr[i]<smaller){
            smaller=arr[i];
        }

        if(arr[i]>largest){
            largest=arr[i];
        }
    }

    int max_differnce = largest - smaller;
    cout<<"maximum difference:"<<max_differnce;

}

int main() {
    maximum_differnce();
    return 0;
}

