#include<iostream>
using namespace std;
class Addammount
{
    int ammount = 50;
    public:
    Addammount()
    {
        ammount =50;
    }
    Addammount(int x)
    {
        ammount =x+ammount;
    }

    void display1()
    {
        cout<<"intial  ammount "<<ammount;

    }
    void display()
    {
        cout<<"final ammount "<<ammount;

    }
};
int main ()
{
    Addammount a1;
    a1.display1();
int ammo;
cout<<"\n enter a ruppse ";
cin>>ammo;
Addammount a2(ammo);
a2.display();
return 0;
}