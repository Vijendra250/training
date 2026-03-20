#include<iostream>
using namespace std;
class complex{
    public:
    int real,img;
    public:
    complex(){
    real=0;
    img=0;
    }
    complex(int r ,int i )
    {
        real=r;
        img=i;
    }

    void display()
    {
        cout<<real << "+"<<img<<"i"<<endl;
    }

    complex operator + (const complex& obj) {
        complex temp;
        temp.real = real + obj.real;
        temp.img = img + obj.img;
        return temp;
    }

};
int main ()
{
    complex c1(3,5);
    complex c2(5,7);
    complex c3=c1+c2;

    c3.display();
    return 0;
}