#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    Shape() {
        cout << "Shape constructor called." << endl;
    }

    virtual void draw() = 0;  // Pure virtual function
};

// Derived class
class Circle : public Shape {
public:
    Circle() {
        cout << "Circle constructor called." << endl;
    }

    void draw() override {
        cout << "Drawing a circle." << endl;
    }
};

int main() {
    // Shape s;  ❌ Error: Cannot instantiate abstract class
    // Circle c;   // ✅ OK
 

    // c.draw();   // Output: Drawing a circle
  //Circle obj;
    Shape*s;
    Circle obj;
    s=&obj;
    s->draw();  // Output: Drawing a circle
    return 0;
}

