#include<iostream>
using namespace std;

void isPrime(int n){

    int count  = 0;
    if(n<2){
        cout<<"Non Prime number";
        return;
    }

    for(int i = 2;i*i<= n;i++){
        if(n%i==0){
            count++;
            break;
        }
    }

    if(count>0){
        cout<<"Non Prime number";
    }
    else{
        cout<<"prime number";
    
    }
}

int main() {
    isPrime(7);
    return 0;
}

