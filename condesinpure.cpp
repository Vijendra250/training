#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    Shape() {
        cout << "Constructor of abstract class Shape called" << endl;
    }

    virtual void area() = 0;  // Pure virtual function

    virtual ~Shape() {
        cout << "Destructor of abstract class Shape called" << endl;
    }
};

// Derived class
class Rectangle : public Shape {
private:
    int length, width;
public:
    Rectangle(int l, int w) : length(l), width(w) {
        cout << "Constructor of Rectangle called" << endl;
    }

    void area() override {
        cout << "Area of Rectangle: " << length * width << endl;
    }

    ~Rectangle() {
        cout << "Destructor of Rectangle called" << endl;
    }
};

int main() {
    Shape* s = new Rectangle(10, 5);
    s->area();
    delete s;  // Proper cleanup with virtual destructor
    return 0;
}
