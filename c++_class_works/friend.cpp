#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:
    Complex(float r = 0, float i = 0) : real(r), imag(i) {}

    // Declare friend function
    friend Complex addComplex(Complex c1, Complex c2);

    void display() {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }
};

// Friend function definition — can access private members of Complex
Complex addComplex(Complex c1, Complex c2) {
    return Complex(c1.real + c2.real, c1.imag + c2.imag);
}

int main() {
    float r1, i1, r2, i2;

    cout << "Enter real and imaginary part of first complex number: ";
    cin >> r1 >> i1;

    cout << "Enter real and imaginary part of second complex number: ";
    cin >> r2 >> i2;

    Complex c1(r1, i1), c2(r2, i2);

    cout << "\nFirst complex number:  ";
    c1.display();

    cout << "Second complex number: ";
    c2.display();

    Complex c3 = addComplex(c1, c2);

    cout << "Sum:                   ";
    c3.display();

    return 0;
}
