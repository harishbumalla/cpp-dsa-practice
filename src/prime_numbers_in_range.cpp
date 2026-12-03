#include<iostream>
using namespace std;

int range_primenumber() {
    int start, end, flag;

    cout << "Enter the starting number: ";
    cin >> start;

    cout << "Enter the ending number: ";
    cin >> end;
    
    cout << "Prime numbers are: ";

    for (int i = start; i <= end; i++) {
        if (i < 2){
            continue;
        }

        flag = 0;
        
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            cout << i << " ";
        }
    }
    return 0;
}

int main() {
    range_primenumber();
    return 0;
}

