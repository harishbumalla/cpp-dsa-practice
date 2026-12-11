#include<iostream>
using namespace std;

class student{
    private:
    string name;
    int rollNo, age;

    public:

    student(){
        name = "Harish";
        rollNo = 40;
        age = 18;
    }

    void display(){
        cout << "student name: " << name << endl;
        cout << "sudent rollno: " << rollNo << endl;
        cout << "student age: " << age << endl;
    }
};

int main() {

    student s;
    s.display();

    return 0;

}