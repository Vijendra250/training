// 

#include<iostream>
using namespace std;
int count=0; // golabl variable to count the number of objects created
class test{
    public:
    test()
    {
    count++;
    cout<<"enter tha   in T1 constructor  : "<<count<<endl;
    }
    ~test(){
        cout<<" enter tha destructor  :   "<<count<<endl;
        count--;
    }

};

int main ()
{

    cout<<" first  call tha function  "<<endl;
    cout<<" create  the first object  "<<endl;

    test T1;
    {
        cout<<" create two more object T2,T3"<<endl;
        test T2,T3;
        cout<<" leaving tha block"<<endl;
    }
    cout<<" back in side tha main block"<<endl;

return 0;
}