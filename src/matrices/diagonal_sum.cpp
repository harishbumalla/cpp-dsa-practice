#include<iostream>
using namespace std;

int diagonalSum(int matrix[100][100], int n) {

    int sum = 0;

    for(int i=0; i<n; i++) {

        sum += matrix[i][i];

        if(i != n-i-1) {
            sum += matrix[i][n-i-1];
        }

    }

    return sum;
}

int main() {

    int n;
    int matrix[100][100];

    cout << "Enter matrix size: ";
    cin >> n;

    if(n < 1 || n > 100) {
        cout << "Invalid matrix size";
        return 0;
    }

    cout << "Enter matrix elements: ";

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Diagonal sum: " << diagonalSum(matrix, n);

    return 0;
}
