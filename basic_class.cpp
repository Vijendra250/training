#include<iostream>
using namespace std;
class Demo
{
    public:
    int x;
    void display()
    {
        cout<<"value of x="<<x<<" \n";
    }
};
int main ()
{
    Demo d1,d2;

    d1.x=5;
    d2.x=2;
    d1.display();
    d2.display();
    return 0;
}