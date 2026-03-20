#include<iostream>
using namespace std;

class Shape {
public:
    virtual void calculateArea() = 0; 
};

class Rectangle : public Shape {
public:
    int length;
    int breadth;

    Rectangle() {
        length = 0;
        breadth = 0;
    }

    void calculateArea() //override 
    {
        cout << "Enter the length and breadth: ";
        cin >> length >> breadth;
        int Area = length * breadth;
        cout << "Area of Rectangle: " << Area << endl;
    }
};

class Circle : public Shape {
public:
    int radius;

    Circle() {
        radius = 0;
    }

    void calculateArea() //override 
    {
        cout << "Enter the radius: ";
        cin >> radius;
        float Area = 3.14 * radius * radius;
        cout << "Area of Circle: " << Area << endl;
    }
};

int main() {
    Shape* p;

    Rectangle rect;
    p = &rect;
    p->calculateArea();

    Circle circ;
    p = &circ;
    p->calculateArea();

    return 0;
}
