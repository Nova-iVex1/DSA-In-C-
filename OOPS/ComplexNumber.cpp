#include <iostream>
using namespace std;

class Complex {
    float real, imag;

public:

    // Constructor
    Complex(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    // Addition
    Complex add(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    // Subtraction
    Complex subtract(Complex c) {
        return Complex(real - c.real, imag - c.imag);
    }

    // Multiplication
    Complex multiply(Complex c) {
        float r = real * c.real - imag * c.imag;
        float i = real * c.imag + imag * c.real;

        return Complex(r, i);
    }

    // Division
    Complex divide(Complex c) {

        float denominator = c.real * c.real + c.imag * c.imag;

        if (denominator == 0) {
            cout << "Error: Cannot divide by zero." << endl;
            return Complex();
        }

        float r = (real * c.real + imag * c.imag) / denominator;
        float i = (imag * c.real - real * c.imag) / denominator;

        return Complex(r, i);
    }

    // Display
    void display() {
        cout << real;

        if (imag >= 0)
            cout << " + " << imag << "i";
        else
            cout << " - " << -imag << "i";

        cout << endl;
    }
};

int main() {

    Complex c1(2, 3);
    Complex c2(4, 5);

    Complex a = c1.add(c2);
    Complex s = c1.subtract(c2);
    Complex m = c1.multiply(c2);
    Complex d = c1.divide(c2);

    // cout << "Addition: ";
    // a.display();

    // cout << "Subtraction: ";
    // s.display();

    // cout << "Multiplication: ";
    // m.display();

    cout << "Division: ";
    d.display();

}