#include <iostream>
using namespace std;

class Demo {
private:
    int num = 20;  // Private member variable

    void display() {  // Private member function
        cout << "Private Method, num = " << num << endl;
    }

public:
    void show() {  // Public function to access private members
        display();
    }
};

int main() {
    Demo obj;
    // cout << obj.num;     ❌ Error: 'num' is private
    // obj.display();       ❌ Error: 'display' is private
    obj.show();  // ✅ Access private function via public function
    return 0;
}
