#include<iostream>
using namespace std;

bool isPower2(int n) {

    if(n > 0 && (n & (n-1)) == 0) {
        return true;
    }

    return false;
}

int main() {

    int n;

    cout << "Enter any number: ";
    cin >> n;

    if(isPower2(n)) {
        cout << n << " is a power of 2";
    }
    else {
        cout << n << " is not a power of 2";
    }

    return 0;
}
