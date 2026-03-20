#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() {
        cout << "Constructor of class A called" << endl;
    }
    ~A() {
        cout << "Destructor of class A called" << endl;
    }
};

// Derived class
class B : public A {
public:
    B() {
        cout << "Constructor of class B called" << endl;
    }
    ~B() {
        cout << "Destructor of class B called" << endl;
    }
};

int main() {
    B obj;  // Creating object of derived class
    return 0;
}
