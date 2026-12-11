#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int union_arr() {
    vector<int> arr = {2,3,3,4,5,6};
    vector<int> arr0 = {7,8,8,9};
    vector<int> uni = {};

    int i = 0;
    int j = 0;

    for(i=0;i<arr.size();i++){
        uni.push_back(arr[i]);
    }

    for(j=0;j<arr0.size();j++){
        uni.push_back(arr0[j]);
    }

    sort(uni.begin(),uni.end());

    for(int i=0;i<uni.size();i++){
        if( i == 0 || uni[i] != uni[i-1]){
            cout<<uni[i]<<" ";
        }

    }
    
    return 0;

}

int main() {
    union_arr();
    return 0;
}

