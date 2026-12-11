#include<iostream>
using namespace std;

class Employee{
    private:
    int salary, employeeId;
    string name;

    public:

    Employee(int employeeId, string name, int salary){

        this-> employeeId = employeeId;
        this-> name = name;
        this-> salary = salary;
        
        cout << "Parameterized constructor called" << endl;
        
    }

    void display(){
        cout << "Employee Id: " << employeeId << endl;
        cout << "Name: " << name << endl;
        cout << "salary: " << salary << endl;
    }
};

int main() {

    Employee e(40, "harish", 2000);
    Employee e2(42, "harishkumar", 2000);

    e.display();
    e2.display();

    return 0;

}