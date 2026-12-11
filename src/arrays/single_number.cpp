#include<iostream>
#include<vector>
using namespace std;

int singleNumber(vector<int>& nums) {

    int ans = 0;

    for(int i=0; i<nums.size(); i++) {
        ans ^= nums[i];
    }

    return ans;
}

int main() {

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 1) {
        cout << "Invalid array size";
        return 0;
    }

    vector<int> nums(n);

    cout << "Enter array elements: ";

    for(int i=0; i<n; i++) {
        cin >> nums[i];
    }

    cout << "Single number: " << singleNumber(nums) << endl;

    return 0;
}
