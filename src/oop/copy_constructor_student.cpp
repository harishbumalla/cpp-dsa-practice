#include<iostream>
using namespace std;

class Student{
    private:
    string name;
    int rollNo;
    int age;

    public:

    Student(){
        cout << "Enter student name: ";
        cin >>name;

        cout << endl;

        cout << "Enter sudent rollNo: ";
        cin >> rollNo;

        cout << endl;

        cout << "Enter student age: ";
        cin >> age;

        cout << endl;

    }

    Student(const Student &s){
        name = s.name;
        rollNo = s.rollNo;
        age = s.age;
    }

    void display(){
        cout << "name: " << name << endl ;
        cout << "rollNo: " << rollNo << endl;
        cout << "age: " << age << endl;
    }
};

int main() {

    Student s;
    Student s1(s);

    cout << "Original:" << endl;
    s.display();

    cout << "Copy:" << endl;
    s1.display();

    return 0;

}