#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int intersection_array() {

vector<int> arr0 = {2,3,4,5,6,7,8,9};
vector<int> arr2 = {6,7,8,9};

int size = arr2.size();

int i = 0;
int j = 0;

while(i<arr0.size() && j<arr2.size()){
    if(arr0[i]<arr2[j]){
        i++;
    }

    else if(arr0[i]>arr2[j]){
        j++;
    }

    else if(arr0[i] == arr2[j]){
        cout << arr2[j]<<",";
        i++;
        j++;
    }
}

return 0;

}

int main() {
    intersection_array();
    return 0;
}

