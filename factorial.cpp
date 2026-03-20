#include <iostream>
using namespace std;

class FactorialCalculator {
public:
    int calculate(int n) {
        if (n == 0 || n == 1) {
            return 1;
        }
        return n * calculate(n - 1);
    }
};

int main() {
    FactorialCalculator fc;
    int num;
    cout << "Enter a number to calculate its factorial: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        cout << "The factorial of " << num << " is " << fc.calculate(num) << endl;
    }

    return 0;
}