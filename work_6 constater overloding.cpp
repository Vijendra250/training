#include<iostream>
using namespace std;
class Rectangle
{
   public:
    int length,breadth;
    public:
    Rectangle()
    {
        length=0;
        breadth=0;
    }
    Rectangle(int l,int b)
    {
        length =l;
        breadth =b;
    }
    Rectangle(int a)
    {
   length =a;
   breadth =a;
    }

void area()
{
    cout<<"find out in area  :"<<length*breadth<<" \n";
}
};

int main ()
{   Rectangle a1;
    a1.area();

    int u,v;
    cout<<"enter a length and breadth :";
    cin>>u>>v;
    Rectangle a2(u,v);
    a2.area();

    int g;
    cout<<"length and breadth same :";
    cin>>g;
    Rectangle a3(g);
    a3.area();
    return 0;
}