#include <iostream>
using namespace std;

class Demo {
public:
    int num = 10;  // Public member variable

    void display() {  // Public member function
        cout << "Public Method, num = " << num << endl;
    }
};

int main() {
    Demo obj;
    //cout << obj.num << endl;  // ✅ Accessible
    obj.display();            // ✅ Accessible
    return 0;
}