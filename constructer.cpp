// constructer
#include<iostream>
using namespace std;
class Demo
{   public:
    int x;
    public:
    Demo()
    {
         x=5;
    }
    Demo(int a)
    {
        x=a;
    }
    void show()
    {
        cout<<"x="<<x<<" \n";
    }
};
int main ()
{   cout<<"enter the value of x :";
    cin>>x;
    Demo d1,d2;
    d1.show();
    d2.show();
    Demo d2();
    return 0;
}