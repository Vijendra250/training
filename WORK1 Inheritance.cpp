// multileaval inheritance
#include<iostream>
using namespace std;
class shape
{
    public:
    void print()
    {
        cout<<"this is shape "<<endl;
    }
};
class polygon:public shape

{
    public:
    void print()
    {
        cout<<" polygon is a shape  "<<endl;
    }
};

class Rectangle:public polygon
{
    public:
    void print()
    {
        cout<<" Rectangal is polygon "<<endl;
    }
};
class Triangle:public polygon
{
    public:
    void print()
    {
        cout<<" triangle is polygon "<<endl;
    }
};

class square:public Rectangle
{
    public :
    void print ()
    {
        cout<<" square ic Rectangle"<<endl;
    }
};
int main ()
{
    square sq;
    sq.print();

    Triangle tr;
    tr.print();

    Rectangle re;
     re.print();

     polygon pr;
      pr.print();

    shape sh;
      sh.print();

return 0;
}