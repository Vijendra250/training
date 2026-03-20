 // method overloding 
#include<iostream>
using namespace std;
class Demo
{
    public:
    int num;
    string str;
    public:

 void printf (string na ,int n)
 {
    num =n;
    str= na;
 
    cout<<"enter a number : "<<num<<endl;
    cout<<"enter a string : "<<na<<endl;

 }
 void printf (int n,string na )
 {
    str=na;
    num =n;

    cout<<"enter a string "<<na<<endl;
    cout<<"enter a number "<<num<<endl;
 }
};

int main ()
{
    Demo d1,d2;
    string na;
    cout<<"enter a string : "<<endl;
    cin>>na;
    int num;
    cout<<" enter a number :"<<endl;
    cin>>num;


   d1.printf(na,num);
   d2.printf(num,na);

return 0;
}