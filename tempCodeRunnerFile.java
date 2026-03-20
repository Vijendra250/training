#include <iostream>
using namespace std;

// Base class
class Vehicle {
public:
    void start() {
        cout << "Vehicle started" << endl;
    }

protected:
    void protectedMethod() {
        cout << "Protected method" << endl;
    }

private:
    void privateMethod() {
        cout << "Private method" << endl;
    }
};

// Car inherits publicly from Vehicle
class Car : public Vehicle {
public:
    void show() {
        cout << "Car:\n";
        start();             // public in base → public in Car
        protectedMethod();   // protected in base → protected in Car
        // privateMethod();  // ❌ Not accessible
    }
};

// Bike inherits privately from Vehicle
class Bike : private Vehicle {
public:
    void show() {
        cout << "Bike:\n";
        start();             // public in base → private in Bike
        protectedMethod();   // protected in base → private in Bike
        // privateMethod();  // ❌ Not accessible
    }
};

int main() {
    Car c;
    c.show();
    c.start(); // ✅ Allowed: start() is public in Car

    Bike b;
    b.show();
    // b.start(); // ❌ Not allowed: start() is private in Bike

    return 0;
}
