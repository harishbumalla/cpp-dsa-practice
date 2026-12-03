#include<iostream>
#include <vector>
#include <algorithm>
#include<climits>
using namespace std;

int maxProfit(vector<int>& prices) {
        int size = prices.size();
        int maxi = INT_MIN;
        int profit = 0;
        int best_buy = INT_MAX;
        int max_profit = 0;

        for(int i=0;i<size;i++){
            best_buy = min(best_buy,prices[i]);
            profit = prices[i]-best_buy;
            max_profit = max(max_profit,profit);
        }
        return max_profit;
    }

int main() {
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << maxProfit(prices) << endl;
    return 0;
}

