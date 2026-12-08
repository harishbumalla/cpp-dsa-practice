#include<iostream>
using namespace std;

void matrixAddition(int a[99][99], int b[99][99], int add[99][99], int row, int colmn){
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            add[i][j] = a[i][j] + b[i][j];
        }
    }
}

int main() {

    int a[99][99], b[99][99], result[99][99];
    int row, colmn;

    cout << "Number of rows: ";
    cin >> row;

    cout << "Number of colmn: ";
    cin >> colmn;

    if( row<1 || row >99 || colmn<1 || colmn >99){
        cout << "Rows and columns must be between 1 and 99." << endl;
        return 1;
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


    matrixAddition(a, b, result, row, colmn);

    cout << "matrix Addition" << endl;
    for(int i=0; i<row; i++){
        for(int j=0; j<colmn; j++){
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;

}