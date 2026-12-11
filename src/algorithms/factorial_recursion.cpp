#include<iostream>
using namespace std;

int factorial(int n){
    if (n <= 1){
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {

    int n;
    int result;
    
    cout << "Enter any positive number:";
    cin >> n;

    if(n < 0){
        return 1;
    }

    result = factorial(n);

    cout << "factorial:" << result;

    return 0;
}