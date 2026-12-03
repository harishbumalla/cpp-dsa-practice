#include<iostream>
#include<climits>
#include<vector>
using namespace std;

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
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    cout << diagonalSum(matrix, 3) << endl;

    return 0;
}

