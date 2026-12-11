#include<iostream>
#include<vector>
using namespace std;

bool searchMatrix2(vector<vector<int>>& mat, int target) {

    int m = mat.size();
    int n = mat[0].size();

    int r = 0;
    int c = n - 1;

    while(r < m && c >= 0) {

        if(target == mat[r][c]) {
            return true;
        } else if(target < mat[r][c]) {
            c--;
        } else {
            r++;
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

    vector<vector<int>> mat(m, vector<int>(n));

    cout << "Enter matrix elements: ";

    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            cin >> mat[i][j];
        }
    }

    cout << "Enter target: ";
    cin >> target;

    cout << (searchMatrix2(mat, target) ? "Found" : "Not Found") << endl;

    return 0;
}
