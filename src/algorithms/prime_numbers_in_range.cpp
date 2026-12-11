#include<iostream>
using namespace std;

void rangePrimeNumber(int start, int end) {

    int flag;

    cout << "Prime numbers are: ";

    for (int i = start; i <= end; i++) {

        if (i < 2) {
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
}

int main() {

    int start, end;

    cout << "Enter the starting number: ";
    cin >> start;

    cout << "Enter the ending number: ";
    cin >> end;

    rangePrimeNumber(start, end);

    return 0;
}
