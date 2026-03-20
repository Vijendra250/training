#include<iostream>
using namespace std;
class base
{
    public:
    virtual void display() = 0; // pure virtual function
  
};
class drived:public base {
    public:
    int p,r,y,si;
    void display()
    {
        cout<<" enter principal,rate and year ";
        cin>>p>>r>>y;
        si = (p * r * y) / 100;
        cout<<" simple interest is "<<si<<endl;
    }
};
int main ()
{
    base*p;
    drived obj;
    p = &obj;
    p->display();
    return 0;
}