#include<iostream>
using namespace std;
class base1
{
    public:
    ~base1()
    {
        cout<<" create tha base1 class "<<endl;
    }
};
class base2 : public base1
{
    public:
    ~base2()
    {
        cout<<"create tha base2 class  "<<endl;
    }
};

class base3: public base1,public base2
{
    public:
    ~base3()
    {
        cout<<" create tha base3class "<<endl;
    }};
class base4 : public base1,public base2,public base3
{
    public:
    ~base4()
    {
        cout<<" create tha base4 class "<<endl;
    }
};

int main ()
{
    base4 obj;
    return 0;
}