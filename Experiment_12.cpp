#include <iostream>
using namespace std;
class Complex {
    int real, imag;

    public:
    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    Complex operator-() {
        return Complex(-real, -imag);
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << " + (" << imag << ")i" << endl;
    }
};

int main() {
    Complex c1(4, 5), c2(2, 3);

    Complex c3 = -c1;
    Complex c4 = c1 + c2;

    cout << "Unary Overloading: ";
    c3.display();

    cout << "Binary Overloading: ";
    c4.display();
    return 0;
}