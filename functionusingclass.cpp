#include<iostream>
using namespace std;
class demo{
    public:
    void set1()
    {
        cout<<" welcom to object oriented programing  "<<endl;
        }
        void set2( string name )
        {
            cout<<" hello "<<name;
        }
};
int main ()
{
    demo obj;
    obj.set1();
    obj.set2("vijendra");
    return 0;
}