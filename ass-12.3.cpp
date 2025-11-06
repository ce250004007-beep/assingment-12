#include <iostream>
using namespace std;

class Car {
    string brand;
    float price;

public:
    Car(string b, float p) {
        brand = b;
        price = p;
    }

    void display() {
        cout << "Brand: " << brand << ", Price: " << price << endl;
    }
};

int main() {
    cout << "--- Car Example ---" << endl;
    Car c1("Tata", 850000);
    Car c2("BMW", 5500000);
    c1.display();
    c2.display();
    return 0;
}
