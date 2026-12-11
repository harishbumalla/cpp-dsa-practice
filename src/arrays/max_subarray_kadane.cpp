#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int maxSubArray(vector<int>& nums) {

    int currentSum = 0;
    int max_Sum = INT_MIN;
    int size = nums.size();

    for(int i=0; i<size; i++) {

        currentSum += nums[i];
        max_Sum = max(currentSum, max_Sum);

        if(currentSum < 0) {
            currentSum = 0;
        }

    }

    return max_Sum;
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

    cout << "Maximum subarray sum: " << maxSubArray(nums) << endl;

    return 0;
}
