#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int maxArea(vector<int>& height) {

    int lp = 0;
    int rp = height.size() - 1;
    int max_area = 0;

    while(lp < rp) {

        int width = rp - lp;
        int h = min(height[lp], height[rp]);

        int curr_area = width * h;

        max_area = max(max_area, curr_area);

        if(height[lp] < height[rp]) {
            lp++;
        } else {
            rp--;
        }

    }

    return max_area;
}

int main() {

    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if(n < 2) {
        cout << "Enter at least 2 elements";
        return 0;
    }

    vector<int> height(n);

    cout << "Enter heights: ";

    for(int i=0; i<n; i++) {
        cin >> height[i];
    }

    cout << "Maximum area: " << maxArea(height);

    return 0;
}
