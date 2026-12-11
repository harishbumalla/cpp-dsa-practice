#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void union_arr(vector<int>& arr, vector<int>& arr0) {

    vector<int> uni;

    for(int i=0; i<arr.size(); i++) {
        uni.push_back(arr[i]);
    }

    for(int j=0; j<arr0.size(); j++) {
        uni.push_back(arr0[j]);
    }

    sort(uni.begin(), uni.end());

    cout << "Union: ";

    for(int i=0; i<uni.size(); i++) {

        if(i == 0 || uni[i] != uni[i - 1]) {
            cout << uni[i] << " ";
        }

    }

}

int main() {

    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter size of second array: ";
    cin >> m;

    if(n < 1 || m < 1) {
        cout << "Invalid array size";
        return 0;
    }

    vector<int> arr(n);
    vector<int> arr0(m);

    cout << "Enter first array elements: ";

    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    cout << "Enter second array elements: ";

    for(int i=0; i<m; i++) {
        cin >> arr0[i];
    }

    union_arr(arr, arr0);

    return 0;
}
