
#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    Complex operator-(Complex c) {
        return Complex(real - c.real, imag - c.imag);
    }

    Complex operator*(Complex c) {
        return Complex(
            real * c.real - imag * c.imag,
            real * c.imag + imag * c.real
        );
    }

    void display() {
        cout << real << " + " << imag << "i\n";
    }
};

int main() {
    Complex *c1 = new Complex(5, 3);
    Complex *c2 = new Complex(2, 4);

    Complex c3 = *c1 + *c2;
    Complex c4 = *c1 - *c2;
    Complex c5 = *c1 * *c2;

    cout << "Addition: ";
    c3.display();

    cout << "Subtraction: ";
    c4.display();

    cout << "Multiplication: ";
    c5.display();

    delete c1;
    delete c2;

    return 0;
}
