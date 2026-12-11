#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int maxProfit(vector<int>& prices) {

    int size = prices.size();
    int profit = 0;
    int best_buy = INT_MAX;
    int max_profit = 0;

    for(int i=0; i<size; i++) {

        best_buy = min(best_buy, prices[i]);
        profit = prices[i] - best_buy;
        max_profit = max(max_profit, profit);

    }

    return max_profit;
}

int main() {

    int n;

    cout << "Enter number of days: ";
    cin >> n;

    if(n < 1) {
        cout << "Invalid array size";
        return 0;
    }

    vector<int> prices(n);

    cout << "Enter stock prices: ";

    for(int i=0; i<n; i++) {
        cin >> prices[i];
    }

    cout << "Maximum profit: " << maxProfit(prices) << endl;

    return 0;
}
