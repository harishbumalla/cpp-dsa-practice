#include<iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    cout << "Enter any 2 numbers: ";
    cin >> a >> b;

    cout << "Enter any operator: ";
    cin >> op;

    switch (op) {
    case '+':
        cout << a + b;
        break;

    case '-':
        cout << a - b;
        break;
    
    case '*':
        cout << a * b;
        break;

    case '/':
        if (b == 0) {
            cout << "Division by zero";
        } else {
            cout << a / b;
        }
        break;

    default:
        cout << "Invalid operator";
        break;
    }

    return 0;
}