#include<iostream>
#include<climits>
using namespace std;
                   
int main() {

    int arr[] ={2, -1, 3, -5, 4, 6};
    int size = sizeof(arr)/sizeof(arr[0]);

    int CurArr=0;
    int MaxArr=INT_MIN;

    for(int i=0;i<size;i++){
        CurArr+=arr[i];
        MaxArr = max(MaxArr,CurArr);

        if(CurArr<0){
            CurArr =0;
        }
    }

    cout<<"maximum subarray sum:"<<MaxArr;

}