#include<iostream>
#include<climits>
#include<vector>
using namespace std;

bool binarySearch(vector<vector<int>>& matrix, int target, int rows){
        int n = matrix[0].size();
        int st = 0, end = n-1;
        
        while(st<= end){
            int mid = st + (end - st)/2;

            if(target == matrix[rows][mid]){
                return true;
            }else if(target < matrix[rows][mid]){
                end = mid - 1;
            }else{
                st = mid + 1;
            }
        }
        return false;
    }

bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int stRow = 0, endRow = m-1;

        while(stRow<=endRow) {
            int midRow = stRow + (endRow-stRow)/2;
            if(target >= matrix[midRow][0] && target <= matrix[midRow][n-1] ) {
                return binarySearch(matrix,  target, midRow);
            }else if(target < matrix[midRow][0]){ 
                endRow = midRow - 1;
            }else {
                stRow = midRow + 1;
            }
            
        }
        return false;
    }

int main() {
    vector<vector<int>> matrix = {{1, 3, 5}, {7, 9, 11}, {13, 15, 17}};
    cout << (searchMatrix(matrix, 9) ? "Found" : "Not Found") << endl;
    return 0;
}

