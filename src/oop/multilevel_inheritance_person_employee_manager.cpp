#include<iostream>
using namespace std;

class Person{
    protected:
    string name;
    int age;

    public:
    void getPersonalData(){
        cout << "Enter name : " ;
        getline(cin, name);

        cout << endl;

        cout << "Enter age: ";
        cin >> age;

        cout << endl;

    }

    void displayPersonalData(){

        cout << "name: " << name << endl;
        cout << "age: " << age << endl;

    }
};

class Employee : public Person{
    private:
    int EmployeeId;
    int salary;

    public:

    void getEmployeeData(){

        cout << "Enter employee id: ";
        cin >> EmployeeId;

        cout << endl;

        cout << "Enter salary: ";
        cin >> salary;

        cout << endl;

    }

    void displayEmployeeData(){
        cout << "employee id: " << EmployeeId << endl;
        cout << "salary: " << salary << endl;
    }
};

class Manager : public Employee{
    private:
    string department;
    int TeamSize;

    public:

    void getManagerData(){
        cout << "Enter department: "<< endl;
        cin >> department;

        cout << endl;

        cout << "Enter team size: ";
        cin >> TeamSize;

        cout << endl;
    }

    void displayManagerData(){
        cout << "department: " << department << endl;
        cout << "team size: " << TeamSize << endl;
    }
};

int main() {

    Manager m;

    m.getPersonalData();
    m.getEmployeeData();
    m.getManagerData();

    m.displayPersonalData();
    m.displayEmployeeData();
    m.displayManagerData();

    return 0;

}