#include<iostream>
using namespace std;

int grade() {
    
    int marks;
    char grade;

    cout << "Enter your marks (0-100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks!";
        return 0;
    }

    switch (marks / 10) {
        case 10:
        case 9:
            grade = 'A';
            break;

        case 8:
            grade = 'B';
            break;

        case 7:
            grade = 'C';
            break;

        case 6:
            grade = 'D';
            break;

        default:
            grade = 'F';
    }

    cout << "Grade: " << grade;

    return 0;
}

int main() {
    grade();
    return 0;
}

