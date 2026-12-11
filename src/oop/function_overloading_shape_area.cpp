#include<iostream>
using namespace std;

class Shape{
    public:

    float area(float radius){
        return 3.14 * radius * radius;
    }

    float area(float b, float l){
        return b * l;
    }
};

class Circle : public Shape{
    float radius;

    public:

    Circle(){
        cout << "Enter radius of circle: ";
        cin >> radius;
    }

    void display(){
        cout << "Area of Circle: " << area(radius) << endl;
    }
};

class Rectangle : public Shape{
    float b, l;

    public:

    Rectangle(){
        cout << "Enter breadth: " ;
        cin >> b;

        cout << "Enter length: ";
        cin >> l;
    }

    void display(){
        cout << "Area of Rectangle: " << area(b, l) << endl;
    }
};
                   
int main() {

    Circle c;
    Rectangle r;

    c.display();
    r.display();

    return 0;

}