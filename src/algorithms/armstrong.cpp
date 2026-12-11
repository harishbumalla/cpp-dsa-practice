#include<iostream>
using namespace std;

bool isArmstrong(int n){
    int copy = n;
    int sum = 0;
    int digitCount = 0;

    do{
        copy /= 10;
        digitCount++;
    }while (copy != 0);

    copy = n;

    while(copy != 0){ //246
        int digit = copy % 10;
        int power = 1;
        for(int i=0; i<digitCount;i++){
            power *= digit;
        }
        sum += power;
        copy /= 10;
    }
    
    return n == sum;
}

int main() {

    int n;

    cout << "Enter any positive number: ";
    cin >> n;

    if(isArmstrong(n)){
        cout << "number is armstrong number";
    }else{
        cout << "number is not armstrong number";
    }

    return 0;

}