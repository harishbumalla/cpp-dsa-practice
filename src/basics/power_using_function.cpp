#include<iostream>
using namespace std;

int Power(int number, int power){
    int binaryForm = power;
    int ans = 1;

    while(binaryForm != 0){
        if(binaryForm % 2 == 1){
            ans *= number; 
        }

        number *=  number;  
        binaryForm /= 2;
        cout << number << endl;
    }
    return ans;
}

int main() {

    int number, power;

    cout << "Enter number: ";
    cin >> number;

    cout << "Enter power: ";
    cin >> power;

    int result = Power(number, power);

    cout << "Answer: " << result;

    return 0;

}