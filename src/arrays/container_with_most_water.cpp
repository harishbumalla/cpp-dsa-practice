#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int maxArea(vector<int>& height) {
    int n = height.size();
    int lp =0,rp = n- 1,width = 1, h = 1, curr_area = INT_MAX, max_area = INT_MIN;

    while(lp<rp){
         width = rp - lp;
         h = min(height[lp],height[rp]);
         curr_area = width * h;
         max_area = max(curr_area,max_area);
         height[lp] < height[rp] ? lp++ : rp--;
        }
        return max_area;
    }

int main() {
    vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << maxArea(height) << endl;
    return 0;
}

