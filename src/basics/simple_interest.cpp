#include<iostream>
using namespace std;
                   
int main() {

    int principal, rate, time;
    int simpleInterest;

    cout << "Enter principal amount";
    cin >> principal;

    cout << "Enter rate of intrest";
    cin >> rate;

    cout << "Enter duration (in year)";
    cin >> time;

    simpleInterest = (principal * rate * time) / 100;

    cout << "simple interest:" << simpleInterest;

    return 0;

}