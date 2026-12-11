#include<iostream>
using namespace std;

class rectangle{

    public:
    int b,l;

    rectangle(){
        b = 1;
        l = 1;
    }

    rectangle(int b){
        this -> b = b;
        this -> l = b;
    }

    rectangle(int b, int l){
        this -> b = b;
        this -> l = l;
    }

    int calulation(){
        return b * l;
    }

    void display(){
        cout << "area: " << calulation();
    }
};

int main() {

    rectangle r;
    rectangle r1(2);
    rectangle r2(2,3);

    r.display();
    r1.display();
    r2.display();

    return 0;

}