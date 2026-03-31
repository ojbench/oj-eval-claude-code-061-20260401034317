#include "complex.hpp"
#include <iostream>

using namespace sjtu;

int main() {
    // Test constructors
    complex z1;
    complex z2 = 1;
    complex z3(114.514);
    complex z4(1, 2);
    complex z5(2.22, 3.33);

    // Test real and imag
    complex z(1, 2);
    std::cout << "Test real/imag: " << z.real() << "," << z.imag() << std::endl;
    z.real() = 3;
    z.imag() = 4;
    std::cout << "After change: " << z.real() << "," << z.imag() << std::endl;

    // Test comparison
    complex a = 1, b = 2, c = 2;
    std::cout << "a == b: " << int(a == b) << std::endl;
    std::cout << "b == c: " << int(b == c) << std::endl;

    // Test negation and conjugate
    complex d(3, 4);
    std::cout << "d: " << d << std::endl;
    std::cout << "-d: " << -d << std::endl;
    std::cout << "~d: " << ~d << std::endl;

    // Test addition
    complex e(1, 2);
    complex f(3, 4);
    std::cout << "e + f: " << (e + f) << std::endl;

    // Test subtraction
    std::cout << "e - f: " << (e - f) << std::endl;

    // Test multiplication
    std::cout << "e * f: " << (e * f) << std::endl;

    // Test division
    std::cout << "f / e: " << (f / e) << std::endl;

    // Test division by zero
    complex g = 1, h = 0;
    try {
        g /= h;
    } catch(const std::exception &err) {
        std::cout << "Exception: " << err.what() << std::endl;
    }

    // Test output format
    complex i(-2, 0);
    complex j(0, -2);
    complex k(1, -1e-10);
    complex l(-1e-10, 1);
    std::cout << "i: " << i << std::endl;
    std::cout << "j: " << j << std::endl;
    std::cout << "k: " << k << std::endl;
    std::cout << "l: " << l << std::endl;

    // Test bool conversion
    complex m;
    if (m) {
        std::cout << "m is not zero!" << std::endl;
    } else {
        std::cout << "m is zero!" << std::endl;
    }

    return 0;
}
