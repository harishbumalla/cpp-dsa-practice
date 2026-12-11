#include<iostream>
using namespace std;
                   
int main() {

    int choose;
    int a, b;

    cout << "Enter any two number";
    cin >> a >> b;

    cout << "choice any number:" << endl;
    cout << "1. addition" << endl;
    cout << "2. subtractition" << endl;
    cout << "3. multiplication" << endl;
    cout << "4. division " << endl;

    cin >> choose;

    cout << endl;

    switch (choose)
    {
    case 1:
        cout << "a + b" << a +b;
        break;
    
    case 2:
        cout << "a - b" << a-b;
        break;

    case 3:
        cout << "a * b" << a * b;
        break;

    case 4:
        if (b == 0) {
            cout << "Division by zero is not allowed" << endl;
        } else {
            cout << "a / b = " << a / b << endl;
        }
        break;
    
    default:
        cout <<"invaid choose";
        break;
    }

    return 0;

}