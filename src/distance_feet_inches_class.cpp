#include<iostream>
using namespace std;
 
class Distance {
private:
    int feet, inches;
public:
    void accept() {
        cout << "Enter feet and inches: ";
        cin >> feet >> inches;
    }
    int getFeet() {
        return feet;
    }

    int getInches() {
        return inches;
    }

    void add(int feet1, int inches1, int feet2, int inches2) {
        feet = feet1 + feet2;
        inches = inches1 + inches2;
        if (inches >= 12) {
            feet += inches / 12;
            inches %= 12;
        }
    }

    void display() {
        cout << feet << " feet " << inches << " inches" << endl;
    }
};
 
int main() {

    Distance d1, d2, total;

    cout << "First distance" << endl;
    d1.accept();

    cout << "Second distance" << endl;
    d2.accept();

    total.add(d1.getFeet(), d1.getInches(), d2.getFeet(), d2.getInches());

    cout << "Total distance = ";
    total.display();

    return 0;
    
}
