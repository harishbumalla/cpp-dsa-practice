#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int singleNumber(vector<int>& nums) {
        int ans = 0;

        for (int i=0;i<nums.size();i++) {
        ans ^= nums[i];
        }

    return ans;

    }

int main() {
    vector<int> nums = {4, 1, 2, 1, 2};
    cout << singleNumber(nums) << endl;
    return 0;
}

