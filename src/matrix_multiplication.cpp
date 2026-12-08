#include<iostream>
using namespace std;

void matrixMultiple(int a[99][99], int b[99][99], int result[99][99], int row, int colmn){
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            result[i][j] =0;
            for(int k=0; k<colmn; k++){
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main() {

    int a[99][99], b[99][99], result[99][99];
    int row, colmn;

    cout << "Enter number of rows" ;
    cin >> row;
    cout << endl;

    cout << "Enter number of colmns" ;
    cin >> colmn;
    cout << endl;

    if( row != colmn ){
        cout << "multiplication is not possible.matrix A and matrix B are not equal";
        return 2;
    }

    if( row < 1 || row > 99 || colmn < 1 || colmn > 99 ){
        cout << "size must be between 1 to 99";
        return 2;
    }

    cout << "Enter matrix A " << endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            cin >> a[i][j];
            cout << " ";
        }
        cout << endl;
    }

    cout << "Enter matrix B " << endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            cin >> b[i][j];
            cout << " ";
        }
        cout << endl;
    }

    matrixMultiple(a, b, result, row, colmn);

    cout << "result " << endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;

}