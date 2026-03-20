#include <iostream>
using namespace std;

class Parent {
protected:
    int num = 30;  // Protected member variable
};

class Child : public Parent {
public:
    void display() {
        cout << "Protected Member in Child Class: " << num << endl;  // ✅ Accessible
    }
};

int main() {
    Child obj;
    obj.display();
    // cout << obj.num;  ❌ Error: 'num' is protected
    return 0;
}
