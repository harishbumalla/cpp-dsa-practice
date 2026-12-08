#include<iostream>
using namespace std;

bool isArmstrong(int n){
    int copy = n;
    int copy2 = n; 
    int sum = 0;
    int digitCount = 0;

    do{
        copy /= 10;
        digitCount++;
    }while (copy != 0);

    while(copy2 != 0){ //246
        int digit = copy2 % 10;
        int power = 1;
        for(int i=0; i<digitCount;i++){
            power *= digit;
        }
        sum += power;
        copy2 /= 10;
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