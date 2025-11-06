#include <iostream>
using namespace std;

class Box {
    float l, b, h;

public:
    Box() {
        l = b = h = 1;
    }

    Box(float x) {
        l = b = h = x;
    }

    Box(float x, float y, float z) {
        l = x;
        b = y;
        h = z;
    }

    void volume() {
        cout << "Volume = " << l * b * h << endl;
    }
};

int main() {
    cout << "--- Box Example ---" << endl;
    Box b1;
    Box b2(4);
    Box b3(2, 3, 5);
    cout << "Default Box: ";
    b1.volume();
    cout << "Cube Box: ";
    b2.volume();
    cout << "Custom Box: ";
    b3.volume();
    return 0;
}
