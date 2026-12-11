#include<iostream>
#include<string>
using namespace std;

class Student{
    protected:

    int marks, rollNo;
    string name;

    public:

    void getStudentData(){

        cout << "Enter student name: ";
        cin >> name;

        cout << endl;

        cout << "Enter student rollNo: ";
        cin >> rollNo;

        cout << endl;

        cout << "Enter marks: ";
        cin >> marks;

        cout << endl;
    }

};

class Sports{

    protected:
    int SportsMarks;

    public:

    void getSportsData(){

        cout << "Enter sports marks: ";
        cin >> SportsMarks;

        cout << endl;

    }
};

class Result : public Student, public Sports{
    public:

    void display(){
        cout << "Name: " << name << endl;
        cout << "Rollno: " << rollNo << endl;
        cout << "Total marks: " << marks + SportsMarks << endl;

    }
};

int main() {

    Result r;
    r.getStudentData();
    r.getSportsData();
    r.display();

    return 0;

}