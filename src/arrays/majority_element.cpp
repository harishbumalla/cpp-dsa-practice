#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int>& nums) {

    int n = nums.size();

    int element = 0;
    int count = 0;

    for(int i=0; i<n; i++) {

        if(count == 0) {
            element = nums[i];
        }

        if(element == nums[i]) {
            count++;
        } else {
            count--;
        }

    }

    return element;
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

    cout << "Majority element: " << majorityElement(nums) << endl;

    return 0;
}
