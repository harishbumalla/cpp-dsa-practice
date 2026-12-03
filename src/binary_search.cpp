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

int main() {
    vector<vector<int>> matrix = {{1, 3, 5}, {7, 9, 11}, {13, 15, 17}};

    cout << (binarySearch(matrix, 9, 1) ? "Found" : "Not Found") << endl;
    
    return 0;
}

