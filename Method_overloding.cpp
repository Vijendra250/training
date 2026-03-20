#include <iostream>
using namespace std;

class Calculator {
public:
    void add(int a, int b) {
        cout << "Sum (int): " << a + b << endl;
    }

    void add(double a, double b) {
        cout << "Sum (double): " << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << "Sum of 3 ints: " << a + b + c << endl;
    }
};

int main() {
    Calculator calc;
    calc.add(2, 3);           // calls add(int, int)
    calc.add(2.5, 3.5);       // calls add(double, double)
    calc.add(1, 2, 3);        // calls add(int, int, int)
    return 0;
}
