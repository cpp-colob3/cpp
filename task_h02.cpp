#include <iostream>
class Complex {
public:
    double re, im;
    Complex(double r = 0, double i = 0) : re(r), im(i) {}
    Complex operator+(const Complex& o) const { return Complex(re + o.re, im + o.im); }
    Complex operator-(const Complex& o) const { return Complex(re - o.re, im - o.im); }
    Complex operator*(const Complex& o) const { return Complex(re * o.re - im * o.im, re * o.im + im * o.re); }
    Complex operator/(const Complex& o) const {
        double d = o.re * o.re + o.im * o.im;
        return Complex((re * o.re + im * o.im) / d, (im * o.re - re * o.im) / d);
    }
};
void show(Complex c) { std::cout << c.re << (c.im >= 0 ? " + " : " - ") << (c.im >= 0 ? c.im : -c.im) << "i\n"; }
int main() {
    Complex a(4, 5), b(2, -3);
    show(a + b); show(a - b); show(a * b); show(a / b);
    return 0;
}
