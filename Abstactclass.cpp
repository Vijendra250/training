#include <iostream>
using namespace std;

// Abstract class
class Animal {
public:
    // Pure virtual function
    virtual void sound() = 0;

};

// Derived class
class Dog : public Animal {
public:
Dog()
{
    cout << "Dog constructor called." << endl;
}
    void sound() override {
        cout << "Dog barks!" << endl;
    }
};

// Another derived class
class Cat : public Animal {
public:
Cat()
{
    cout << "Cat constructor called." << endl;}
    void sound() override {
        cout << "Cat meows!" << endl;
    }
};

int main() {
    // Animal a; // ❌ Error: Cannot create object of abstract class



    Animal* a1;
  Dog d;
    a1 = &d;
    a1->sound(); 
    // Output: Dog barks!

     // Using another derived class 
    Animal* a2;
     Cat c;
    a2 = &c;

    a2->sound();  
     // Output: Cat meows!
}
