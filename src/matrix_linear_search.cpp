#include<iostream>
#include<climits>
#include<vector>
using namespace std;

pair<int, int> linearSearch(int matrix[][3], int rows,int colm,int target){
    for(int i=0;i<rows;i++){
        for(int j=0;j<colm;j++){
            if(target == matrix[i][j]){
                return {i, j};
            }
        }
    }
    return {-1, -1};
}

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    pair<int, int> pos = linearSearch(matrix, 3, 3, 5);
    cout << pos.first << " " << pos.second << endl;
    return 0;
}

