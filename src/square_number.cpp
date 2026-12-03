#include<iostream>
using namespace std;

void square(int n){
    int s = n * n ;
    cout<<s;
}

int main() {
    int n;

    cin >> n;
    square(n);
    return 0;
}