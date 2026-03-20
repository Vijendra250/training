#include<iostream>
using namespace std;

class calculator
{
    public:
    int add(int a,int b)
    {
        return a+b;
    }
    int add(int a,int b,int c)
    {
        return a+b+c;
    }

};
int main ()
{
    calculator  cal;
    cout<<" sum of two number "<<cal.add(12,56)<<endl;
    cout<<" sum of three   number " <<cal.add(23,45,78)<<endl;
    return 0;
}