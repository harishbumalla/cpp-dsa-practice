#include <algorithm>
#include <climits>
#include <iostream>
using namespace std;

// Returns the largest sum among the matrix columns.
int maxColumnSum(int matrix[][3], int rows, int cols) {
    int maxSum = INT_MIN;

    for (int i = 0; i < cols; ++i) {
        int colSum = 0;
        for (int j = 0; j < rows; ++j) {
            colSum += matrix[j][i];
        }
        maxSum = max(maxSum, colSum);
    }

    return maxSum;
}

// Creates the example matrix and prints its maximum column sum.
int main() {
    int matrix[4][3] = {{0, 2, 3}, {4, 5, 6}, {7, 8, 9}, {2, 4, 5}};
    int rows = 4;
    int cols = 3;

    cout << "Maximum column sum: " << maxColumnSum(matrix, rows, cols) << endl;
    return 0;
}
