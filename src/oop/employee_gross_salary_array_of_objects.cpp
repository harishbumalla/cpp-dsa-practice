#include<iostream>
using namespace std;
                
class Employee {
private:
    int empId;
    string name;
    float salary;   

public:
    void getData() {

        cout << "Enter employee ID: ";
        cin >> empId;

        cin.ignore();   

        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter basic salary: ";
        cin >> salary;

    }

    float calculateGross() {
        float da = 0.20 * salary;
        float hra = 0.10 * salary;
        return salary + da + hra;
    }

    void display() {
        cout << "ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Basic salary: " << salary << endl;
        cout << "Gross salary: " << calculateGross() << endl;
    }
};

int main() {

    Employee e[5];

    for(int i=0; i<5;i++){
        cout << "enter detail of employee" << i + 1 << " " << endl;
        e[i].getData();
    }

    for(int i=0; i<5; i++){
        cout << "Employee" << i + 1 << " " << endl;
        e[i].display();
    }

    return 0;

}
