#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex() {
        real = 0;
        imag = 0;
    }

    Complex(int r) {
        real = r;
        imag = 0;
    }

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    void show() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    cout << "--- Complex Number Example ---" << endl;
    Complex c1;
    Complex c2(4);
    Complex c3(3, 7);
    cout << "Default: ";
    c1.show();
    cout << "Only Real: ";
    c2.show();
    cout << "Real and Imaginary: ";
    c3.show();
    return 0;
}
