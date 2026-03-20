#include<iostream>
using namespace std;

class Temperature {
protected:
    double temp;
public:
    virtual void display() = 0; // pure virtual
    void setTemperature(double t) {
        temp = t;
    }
};

class Fahrenheit : public Temperature {
public:
    void changeTemp() {
        int F;
        cout << "Enter the Fahrenheit value: ";
        cin >> F;
        double C = (5.0 / 9) * (F - 32);
        cout << "Celsius: " << C << endl;
    }

    void display() override {
        cout << "Fahrenheit temperature is: " << temp << endl;
    }
};

class Celsius : public Temperature {
public:
    void changeTemp() {
        int C;
        cout << "Enter the Celsius value: ";
        cin >> C;
        double F = (9.0 / 5) * C + 32;
        cout << "Fahrenheit: " << F << endl;
    }

    void display() override {
        cout << "Celsius temperature is: " << temp << endl;
    }
};

int main() {
    Fahrenheit Fah;
    Fah.setTemperature(23);
    Fah.display();
    Fah.changeTemp();

    Celsius Cel;
    Cel.setTemperature(45);
    Cel.display();
    Cel.changeTemp();

    return 0;
}
