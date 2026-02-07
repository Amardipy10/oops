#include <iostream>
using namespace std;

class Complex {
private:
    double real, imag;

public:
    // Default constructor
    Complex() : real(0), imag(0) {}

    // Parameterized constructor
    Complex(double r, double i) : real(r), imag(i) {}

    // Overload '+' operator to add two complex numbers
    Complex operator+(const Complex& other) {
        return Complex(real + other.real, imag + other.imag);
    }

    // Overload '*' operator to multiply two complex numbers
    Complex operator*(const Complex& other) {
        return Complex(real * other.real - imag * other.imag, real * other.imag + imag * other.real);
    }

    // Overload '>>' operator to input complex number
    friend istream& operator>>(istream& in, Complex& c) {
        in >> c.real >> c.imag;
        return in;
    }

    // Overload '<<' operator to output complex number
    friend ostream& operator<<(ostream& out, const Complex& c) {
        out << c.real << " + " << c.imag << "i";
        return out;
    }
};

int main() {
    Complex c1, c2, sum, product;

    cout << "Enter first complex number (real and imaginary parts): ";
    cin >> c1;

    cout << "Enter second complex number (real and imaginary parts): ";
    cin >> c2;

    sum = c1 + c2;
    cout << "Sum: " << sum << endl;

    product = c1 * c2;
    cout << "Product: " << product << endl;

    return 0;
}