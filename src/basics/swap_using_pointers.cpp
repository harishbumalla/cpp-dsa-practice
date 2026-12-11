#include<iostream>
using namespace std;

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {

    int a, b;

    cout << "Enter first number: " ;
    cin >> a;

    cout << endl;

    cout << "Enter second number: ";
    cin >> b;

    cout << endl;

    cout << "before swapping" << endl;
    cout << a << " " << b; 

    cout << endl;

    swap(&a, &b);

    cout << "after Swapping" << endl;
    cout << a << " " << b;

    return 0;

}