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

// Derived class from A
class B : public A {
public:
    B() {
        cout << "Constructor of class B called" << endl;
    }
    ~B() {
        cout << "Destructor of class B called" << endl;
    }
};

// Derived class from B
class C : public B {
public:
    C() {
        cout << "Constructor of class C called" << endl;
    }
    ~C() {
        cout << "Destructor of class C called" << endl;
    }
};

int main() {
    C obj;  // Object of the most derived class
    return 0;
}
