#include<iostream>
using namespace std;

int arithmetic_operations() {

    float num1,num2;

    cout << "Enter any 2 number:";
    cin >> num1 >> num2;


    cout<<"a + b = "<< num1 + num2 <<endl;
    cout<<"a - b = "<< num1 - num2 <<endl;
    cout<<"a / b = "<< num1 / num2 <<endl;
    cout<<"a * b = "<< num1 * num2 <<endl;

    return 0;
}

int main() {
    arithmetic_operations();
    return 0;
}

