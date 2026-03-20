#include<iostream>
using namespace std;
class shape{
public:
    virtual void draw()  //virtual function
    {
        cout<<"Drawing Shape"<<endl;  //default implementation
    }

};
class circle:public shape
{
    public:
    void draw() override  //overriding the virtual function
    {
        cout<<" Circle area =   3.14*r*r"<<endl;
    }
};
class rectangle:public shape
{
    public:
    void draw() override  //overriding the virtual function
    {
        cout<<"Drawing Rectangle =   lengthe *breadth"<<endl;
    }
};
int main ()
{
 shape*s1;
 circle C;
 s1 =&C; 
 s1->draw();  //calls the draw function of circle class  
    shape*s2;
 rectangle R;
    s2 =&R;
    s2->draw();  //calls the draw function of rectangle class

 return 0;
}
