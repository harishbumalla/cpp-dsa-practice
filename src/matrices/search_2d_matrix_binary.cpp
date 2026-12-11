#include<iostream>
#include<vector>
using namespace std;

bool binarySearch(vector<vector<int>>& matrix, int target, int rows) {

    int n = matrix[0].size();
    int st = 0;
    int end = n - 1;

    while(st <= end) {

        int mid = st + (end - st) / 2;

        if(target == matrix[rows][mid]) {
            return true;
        } else if(target < matrix[rows][mid]) {
            end = mid - 1;
        } else {
            st = mid + 1;
        }

    }

    return false;
}

bool searchMatrix(vector<vector<int>>& matrix, int target) {

    int m = matrix.size();
    int n = matrix[0].size();
    int stRow = 0;
    int endRow = m - 1;

    while(stRow <= endRow) {

        int midRow = stRow + (endRow - stRow) / 2;

        if(target >= matrix[midRow][0] && target <= matrix[midRow][n - 1]) {
            return binarySearch(matrix, target, midRow);
        } else if(target < matrix[midRow][0]) {
            endRow = midRow - 1;
        } else {
            stRow = midRow + 1;
        }

    }

    return false;
}

int main() {

    int m, n, target;

    cout << "Enter number of rows and columns: ";
    cin >> m >> n;

    if(m < 1 || n < 1) {
        cout << "Invalid matrix size";
        return 0;
    }

    vector<vector<int>> matrix(m, vector<int>(n));

    cout << "Enter sorted matrix elements: ";

    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Enter target: ";
    cin >> target;

    cout << (searchMatrix(matrix, target) ? "Found" : "Not Found") << endl;

    return 0;
}
