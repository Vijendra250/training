#include <iostream>
using namespace std;

// Base class 1
class A {
public:
    A() {
        cout << "Constructor of class A called" << endl;
    }
    ~A() {
        cout << "Destructor of class A called" << endl;
    }
};

// Base class 2
class B {
public:
    B() {
        cout << "Constructor of class B called" << endl;
    }
    ~B() {
        cout << "Destructor of class B called" << endl;
    }
};

// Derived class from A and B
class C : public A, public B {
public:
    C() {
        cout << "Constructor of class C called" << endl;
    }
    ~C() {
        cout << "Destructor of class C called" << endl;
    }
};

int main() {
    C obj;  // Creating object of most derived class
    return 0;
}
