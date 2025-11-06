#include <iostream>
using namespace std;

class Rectangle {
    float length, breadth;

public:
    Rectangle() {
        length = 1;
        breadth = 1;
    }

    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout << "Area = " << length * breadth << endl;
    }
};

int main() {
    cout << "--- Rectangle Example ---" << endl;
    Rectangle r1;
    Rectangle r2(5, 3);
    cout << "Default Rectangle: ";
    r1.area();
    cout << "Parameterized Rectangle: ";
    r2.area();
    return 0;
}
