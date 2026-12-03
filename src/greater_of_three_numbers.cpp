#include<iostream>
using namespace std;

int greater_number() {
    int a, b, c;

    cout << "Enter any 3 numbers: ";
    cin >> a >> b >> c;

    int greater = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    cout << "Greatest number = " << greater;

    return 0;
}

int main() {
    greater_number();
    return 0;
}

