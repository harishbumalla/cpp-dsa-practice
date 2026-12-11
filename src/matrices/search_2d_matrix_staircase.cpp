#include<iostream>
#include<climits>
#include<vector>
using namespace std;

bool searchMatrix2(vector<vector<int>>& mat, int target) {
   int m = mat.size(), n = mat[0].size();

    int r = 0, c = n-1;
    while(r<m && c>=0) {

        if(target == mat[r][c]) {
            return true;
        }else if(target < mat[r][c]) {
            c--;
        }else{
            r++;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> mat = {{1, 4, 7}, {2, 5, 8}, {3, 6, 9}};
    cout << (searchMatrix2(mat, 5) ? "Found" : "Not Found") << endl;
    return 0;
}

