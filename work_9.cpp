 // one construct  and methode overloding 
#include<iostream>
using namespace std;
class student 
{

    public:
    string name;
    int age;
  string address;
  
    student()
    {
    name ="unknown";
    age=0;
    address="unavailable";
    }

    void setInfo(string sn,int ag)
    {
        name =sn;
        age=ag;

        cout<<" printf  a name of string : "<<name<<endl;
        cout<<" print a age :  "<<age<<endl;

       }

void setInfo(string sn,int ag, string add)
{
    name=sn;
    age =ag;
    address=add;
    
    cout<<" printf  a name of string  :"<<name<<endl;
    cout<<" print a age   :"<<age<<endl;
    cout<<" printf in address:"<<address<<endl;
}
  void show()
  {
     cout<<" printf  a name of string :"<<name<<endl;   
      cout<<" print a age : "<<age<<endl;
        cout<<" printf in address :"<<address<<endl;
 }
};

int main ()
{
    student s1,s2;
    s1.show();
 string na;
    cout<<"enter a string  name : "<<endl;
    cin>>na;

    int age;
    cout<<" enter a age :"<<endl;
    cin>>age;

    string address;
    cout<<" enter a  address :"<<endl;
    cin>>address;
    
s2.setInfo(na,age);
 s2.setInfo(na,age,address);
 return 0;
}
