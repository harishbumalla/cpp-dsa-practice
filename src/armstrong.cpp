#include<iostream>
using namespace std;

int amstrong() {
    int num, original, remainder, sum = 0,digits = 0, temp = num;

    cout << "Enter a number: ";
    cin >> num;

    original = num;
    
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }

    while (num > 0) {
        remainder = num % 10;
        int power = 1;
        for (int k = 0; k < digits; k++) {
            power *= remainder;
        }
        sum += power;
        num = num / 10;
    }

    if (sum == original) {
        cout <<"an Armstrong number";
    } else {
        cout <<"not an Armstrong number";
    }
    
    return 0;
}

int main() {
    amstrong();
    return 0;
}

