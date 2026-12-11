#include<iostream>
using namespace std;

void matrixMultiplying(int a[8][8], int b[8][8], int result[8][8], int row, int colmn) {

    for(int i=0; i<row; i++) {
        for(int j=0; j<colmn; j++) {

            result[i][j] = 0;

            for(int k=0; k<colmn; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }

        }
    }

}

void matrixTranspose(int a[8][8], int t[8][8], int row, int colmn) {

    for(int i=0; i<row; i++) {
        for(int j=0; j<colmn; j++) {
            t[i][j] = a[j][i];
        }
    }

}

bool transposeCheck(int a[8][8], int b[8][8], int r[8][8], int rr[8][8], int at[8][8], int bt[8][8], int rt[8][8], int row, int colmn) {

    matrixMultiplying(a, b, r, row, colmn);
    matrixTranspose(r, rr, row, colmn);
    matrixTranspose(a, at, row, colmn);
    matrixTranspose(b, bt, row, colmn);
    matrixMultiplying(bt, at, rt, row, colmn);

    for(int i=0; i<row; i++) {
        for(int j=0; j<colmn; j++) {
            if(rr[i][j] != rt[i][j]) {
                return false;
            }
        }
    }

    return true;
}

int main() {

    int row, colmn;

    cout << "Enter number of rows: ";
    cin >> row;

    cout << "Enter number of colmns: ";
    cin >> colmn;

    if(row != colmn || row < 1 || row > 8) {
        cout << "Only square matrices up to 8x8 are supported." << endl;
        return 0;
    }

    int a[8][8], b[8][8], at[8][8], bt[8][8], r[8][8], rt[8][8], rr[8][8];

    cout << "Enter matrix A: " << endl;

    for(int i=0; i<row; i++) {
        for(int j=0; j<colmn; j++) {
            cin >> a[i][j];
        }
    }

    cout << "Enter matrix B: " << endl;

    for(int i=0; i<row; i++) {
        for(int j=0; j<colmn; j++) {
            cin >> b[i][j];
        }
    }

    if(transposeCheck(a, b, r, rr, at, bt, rt, row, colmn)) {
        cout << "true:(A*B)^T = B^T * A^T";
    } else {
        cout << "false";
    }

    return 0;
}
