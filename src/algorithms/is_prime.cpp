#include<iostream>
using namespace std;

bool isPrime(int n){

    int count  = 0;
    if(n < 2){
        return false;
    }

    for(int i=2; i*i <= n; i++){
        if(n % i==0){
            count++;
            return false;
        }
    }
    return true;
}

int main() {
    
    int n;

    cout << "Enter any number: ";
    cin >> n;

    if(isPrime(n)){
        cout<< n << " is a Prime number";
    }
    else{
        cout<< n << " is not a prime number";
    }

    return 0;
}

