#include<iostream>
using namespace std;

void count_given_number() {

    int nums,count;
    count =0;
    int arr[]={3,3,5,5,7,4,3,2,6,7};
    int size = sizeof(arr)/sizeof(arr[0]);

    cout<<"Enter any number";
    cin>>nums;

    for(int i=0;i<size;i++){
        if(nums==arr[i]){
            count++;
        }
    }

        cout<<count;
    

}

int main() {
    count_given_number();
    return 0;
}

