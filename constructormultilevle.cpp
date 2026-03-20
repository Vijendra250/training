#include <iostream>
using namespace std;

// Base class
class A {
public:
    A() {
        cout << "Constructor of class A called" << endl;
    }
};

// Derived class from A
class B : public A {
public:
    B() {
        cout << "Constructor of class B called" << endl;
    }
};

// Derived class from B
class C : public B {
public:
    C() {
        cout << "Constructor of class C called" << endl;
    }
};

int main() {
    C obj;  // Object of most derived class
    return 0;
}
