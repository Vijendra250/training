#include<iostream>
using namespace std;
class Demo
{
    string name ;
    int age;
    public:
    void getdata();
    void setdata();

};
void Demo::getdata()
{
    cout<<" enter a name "<<endl;
    cin>>name;
    cout<<" enter a age "<<endl;
    cin>>age;
}
void Demo::setdata()
{
    cout<<name<<endl;
    cout<<age<<endl;
}
int main ()
{
    Demo p;
    p.getdata();
    p.setdata();
    return 0;
}