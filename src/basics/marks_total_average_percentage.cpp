#include<iostream>
using namespace std;
                   
int main() {

    int s, s2, s3, s4, s5;
    int total, average, percentage;

    cout << "Enter student marks in subject 1: ";
    cin >> s;

    cout << "Enter student marks in subject 2: ";
    cin >>s2;

    cout << "Enter student marks in subject 3: ";
    cin >> s3;

    cout << "Enter student marks in subject 4: ";
    cin >> s4;

    cout << "Enter student marks in subject 5: ";
    cin >> s5;

    total = s + s2 + s3 + s4 + s5;

    average = total / 5;

    percentage = (total / 500 ) * 100;

    cout << "total:" << total;
    cout << "average" << average;
    cout << "percentage" << percentage;

    return 0;

}