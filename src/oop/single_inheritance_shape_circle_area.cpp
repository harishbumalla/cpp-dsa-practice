#include<iostream>
#include<string>
using namespace std;

class Shape{
    protected:
    string shape;

    public:

    Shape(){
        cout << "Enter shape: ";
        cin >> shape;
    }
};

class Circle : public Shape{
    float radius;

    public:

    Circle(){
        cout << "Enter radius: ";
        cin >> radius;
    }

    float area(){
        return 3.14 * radius * radius;
    }

    void display(){
        cout << "----- " << shape << " -----" << endl;
        cout << "area: " << area();
        cout << endl;
    }
};
                   
int main() {

    Circle c;
    c.display();

    return 0;

}