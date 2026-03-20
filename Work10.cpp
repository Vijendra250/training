#include<iostream>
using namespace std;
class Degree{

    public:
    void getDegree()
    {
        cout<<" i got  a Degree"<<endl;
    }
};
class Undergraduate{
    public:
    void getDegree()
    {
        cout<<"i am in Undergraduate"<<endl;

    }
};
class postgraduate{
    public:
    void getDegree()
    {
        cout<<"i am in postgraduate"<<endl;

    }
};
int main ()
{
    postgraduate pos;
    pos.getDegree();

    Undergraduate und;
    und.getDegree();

    Degree deg;
    deg.getDegree();
    return 0;
}