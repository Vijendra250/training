// destructor in multilavle
#include<iostream>
using namespace std;
class base1
{
    public:
    ~base1()
    {
        cout<<" create tha base 1 class "<<endl;
    }
};
class base2 :public base1
{
    public:
   ~ base2()
    {
        cout<<"create tha base 2 class  "<<endl;
    }
};
class base3 : public base2
{
    public:
    ~base3()

    {
        cout<<" create tha base 3 class "<<endl;
    }
};

int main ()
{

    base3 obj;
    return 0;
}