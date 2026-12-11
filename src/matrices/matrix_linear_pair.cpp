#include<iostream>
#include<utility>
using namespace std;

pair<int, int> linearSearch(int matrix[][100], int rows, int colm, int target) {

    for(int i=0; i<rows; i++) {
        for(int j=0; j<colm; j++) {
            if(target == matrix[i][j]) {
                return {i, j};
            }
        }
    }

    return {-1, -1};
}

int main() {

    int matrix[100][100];
    int rows, colm, target;

    cout << "Enter number of rows and columns: ";
    cin >> rows >> colm;

    if(rows < 1 || rows > 100 || colm < 1 || colm > 100) {
        cout << "Invalid matrix size";
        return 0;
    }

    cout << "Enter matrix elements: ";

    for(int i=0; i<rows; i++) {
        for(int j=0; j<colm; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Enter target: ";
    cin >> target;

    pair<int, int> p = linearSearch(matrix, rows, colm, target);

    cout << p.first << " " << p.second;

    return 0;
}
