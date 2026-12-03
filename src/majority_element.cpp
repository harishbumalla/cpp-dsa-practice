#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int majorityElement(vector<int>& nums) {
       int n = nums.size();

        int element = 0;
        int count = 0;

        for(int i = 0; i < n ; i++){

            if(count == 0){
                element = nums[i];
            }

            if(element == nums[i]){
                count++;
            }

            if(nums[i] != element){
                count --;
            }

            if(count > n/2){
                return nums[i];
            }
        
        }
        return element;
    }

int main() {
    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    cout << majorityElement(nums) << endl;
    return 0;
}

