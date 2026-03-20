#include <iostream>
using namespace std;

class Book {
public:
    int count=0;  // static to count across all instances
    int prices;
    string name;
    int page;

    // Parameterized Constructor
    Book(int pri, string na, int pag) {
        count++;
        prices = pri;
        name = na;
        page = pag;

        cout << "Entered constructor, count: " << count << endl;
        cout << "Price of book: " << prices << endl;
        cout << "Name of book: " << name << endl;
        cout << "Number of pages: " << page << endl;
    }

    // Destructor
    ~Book() {
        cout << "Entered destructor, count: " << count << endl;
        cout << "Deleting book: " << name << endl;
        count--;
    }
};
 // Initialize static variable

int main() {
    Book t1(500, "C++ Programming", 300);  // Object 1

    {
        cout << "\nCreating two more objects t2 and t3:\n";
        Book t2(250, "Data Structures", 200);
        Book t3(150, "Algorithms", 150);
        cout << "Leaving the block...\n";
    }  // t2 and t3 go out of scope here and are destroyed

    return 0;
}
