#include <iostream>
using namespace std;

class Complex {
private:
    int real, imag;

public:
    void accept() {
        cout << "Enter real and imaginary part: ";
        cin >> real >> imag;
    }

    int getReal() {
        return real;
    }

    int getImag() {
        return imag;
    }

    void add(int real1, int imag1, int real2, int imag2) {
        real = real1 + real2;
        imag = imag1 + imag2;
    }

    void subtract(int real1, int imag1, int real2, int imag2) {
        real = real1 - real2;
        imag = imag1 - imag2;
    }

    void display() {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, sum, diff;

    cout << "Enter first complex number" << endl;
    c1.accept();

    cout << "Enter second complex number" << endl;
    c2.accept();

    sum.add(c1.getReal(), c1.getImag(), c2.getReal(), c2.getImag());
    diff.subtract(c1.getReal(), c1.getImag(), c2.getReal(), c2.getImag());

    cout << "Sum = ";
    sum.display();

    cout << "Difference = ";
    diff.display();

    return 0;
}
