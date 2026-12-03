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

int diagonalSum(int matrix[][3] , int rows){
    int sum = 0;

    for(int i=0;i<rows;i++){
        sum += matrix[i][i];
        if(i != rows-i-1) {
            sum += matrix[i][rows - i -1];
        }    
    }
    return sum;
}
                   
int main() {

    int matrix[4][3] = {{0,2,3}, {4,5,6}, {7,8,9},{2,4,5}};
    int rows = 4;
    int colm = 3;

    pair<int, int> p = linearSearch(matrix, rows,colm, 7);

    cout << p.first << " " << p.second;

    return 0;
}