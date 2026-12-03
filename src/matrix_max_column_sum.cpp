#include<iostream>
#include<climits>
#include<vector>
using namespace std;

int maxColumnSum(int matrix[][3], int rows, int cols) {
    int maxSum = INT_MIN;

    for (int i = 0; i < cols; i++) {
        int colSum = 0;
        for (int j = 0; j < rows; j++) {
            colSum += matrix[j][i];
        }
        maxSum = max(maxSum, colSum);
    }

    return maxSum;
}

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << maxColumnSum(matrix, 3, 3) << endl;
    return 0;
}

