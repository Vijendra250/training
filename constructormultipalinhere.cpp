#include <iostream>
using namespace std;

// Base class 1
class A {
public:
    A() {
        cout << "Constructor of class A called" << endl;
    }
};

// Base class 2
class B {
public:
    B() {
        cout << "Constructor of class B called" << endl;
    }
};

// Derived class from A and B
class C : public A, public B {
public:
    C() {
        cout << "Constructor of class C called" << endl;
    }
};

int main() {
    C obj;  // Object of derived class
    return 0;
}
