#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;

int maxColumnSum(int matrix[][100], int rows, int cols) {

    int maxSum = INT_MIN;

    for(int i=0; i<cols; i++) {

        int colSum = 0;

        for(int j=0; j<rows; j++) {
            colSum += matrix[j][i];
        }

        maxSum = max(maxSum, colSum);
    }

    return maxSum;
}

int main() {

    int matrix[100][100];
    int rows, cols;

    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    if(rows < 1 || rows > 100 || cols < 1 || cols > 100) {
        cout << "Invalid matrix size";
        return 0;
    }

    cout << "Enter matrix elements: ";

    for(int i=0; i<rows; i++) {
        for(int j=0; j<cols; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Maximum column sum: " << maxColumnSum(matrix, rows, cols) << endl;

    return 0;
}
