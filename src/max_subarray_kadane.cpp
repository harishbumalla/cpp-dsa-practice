#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int maxSubArray(vector<int>& nums) {

        int currentSum = 0;
        int max_Sum = INT_MIN;
        int size = nums.size();

        for(int i = 0 ; i < size ; i++ ){
            currentSum += nums[i];
            max_Sum = max(currentSum , max_Sum);

            if(currentSum < 0 ){
                currentSum = 0;
            }
        }

        return max_Sum;

    }

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << maxSubArray(nums) << endl;
    return 0;
}

